#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "MidiFile.h"
#include "Options.h"


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    smf::MidiFile midiFile;
    midiFile.read("sounds/wii.mid"); // replace with your MIDI file path

    qDebug() << "Tracks: " << midiFile.getNumTracks();
    qDebug() << "Events in Track 0: " << midiFile[0].size();

}

MainWindow::~MainWindow()
{
    delete ui;
}
