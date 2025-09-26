import QtQuick 2.15

Rectangle {
    width: 1200
    height: 800

    color: "lightsteelblue"

    // Modifying this may reload in specific cases, see SomeTexts.qml
    SomeTexts {
        anchors.fill: parent
    }

    // Change the color in either Circle.qml or Rect.qml, reload will work fine
    Circle {
        anchors.centerIn: parent
    }
}
