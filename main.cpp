#include <QApplication>
#include <QQmlEngine>
#include <QQuickView>
#include <QFileSystemWatcher>

using namespace std::chrono_literals;

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    QQuickView view;
    view.setResizeMode(QQuickView::ResizeMode::SizeViewToRootObject);
    QString qmlPath = QStringLiteral(QML_SOURCE_DIR) + "/main.qml";
    view.setSource(QUrl::fromLocalFile(qmlPath));
    view.show();

    QFileSystemWatcher watcher;
    watcher.addPath(QStringLiteral(QML_SOURCE_DIR));
    QObject::connect(&watcher,
                     &QFileSystemWatcher::directoryChanged,
                     &view,
                     [&](const QString &path) {
                         Q_UNUSED(path);

                         view.setSource({});
                         view.engine()->collectGarbage();

                         qApp->sendPostedEvents(nullptr, QEvent::DeferredDelete);
                         qApp->processEvents();

                         view.engine()->clearComponentCache();
                         view.setSource(QUrl::fromLocalFile(qmlPath));
                     });

    return a.exec();
}
