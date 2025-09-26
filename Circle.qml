import QtQuick 2.15

Rectangle {
    width: 200
    height: width
    radius: width/2

    color: "yellow"

    Rect {
        anchors.centerIn: parent
    }
}
