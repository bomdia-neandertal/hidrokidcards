
.SUFFIXES:

3DS := MundoHidrokid
TARGET := $(3DS)

BUILD := build
SOURCES := source
INCLUDES := include

CFLAGS := -O2 -Wall -mword-relocations -ffunction-sections
CFLAGS += -D__3DS__

LDFLAGS := -specs=3dsx.specs

LIBS := -lctru

include $(DEVKITPRO)/3ds_rules

