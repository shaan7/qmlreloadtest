import QtQuick 2.15

Item {
    width: 1200
    height: 800

    Text {
        id: text1
        wrapMode: Text.Wrap
        text: "I am " + text1
    }

    Text {
        wrapMode: Text.Wrap
    }

    Text {
        font.bold: true // As long as this exists, reload won't work
        wrapMode: Text.Wrap
    }
}
