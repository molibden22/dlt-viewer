# include global settings for all DLT ORU Plugins
include( ../plugin.pri )

# Put intermediate files in the build directory
MOC_DIR     = build/moc
OBJECTS_DIR = build/obj
RCC_DIR     = build/rcc
UI_DIR      = build/ui

# target name
TARGET = $$qtLibraryTarget(dltoruplugin)

# plugin header files
HEADERS += \
    dltoruplugin.h \
    form.h

# plugin source files
SOURCES += \
    dltoruplugin.cpp \
    form.cpp

# plugin forms
FORMS += \
    form.ui
