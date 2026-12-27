// BSKeyboardDevice -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSKeyboardDevice.cpp;
// keep it in step with the class file.
// REAL BASES: BSInputDevice at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSInputDevice=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSInputDevice.h"

struct BSKeyboardDevice;

struct BSKeyboardDevice_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSKeyboardDevice* self, unsigned int flags);
    /* 001 */ void (*Initialize)(BSKeyboardDevice* self);
    /* 002 */ void (*Poll)(BSKeyboardDevice* self, float timeDelta);
    /* 003 */ void (*Shutdown)(BSKeyboardDevice* self);
    /* 004 */ bool (*GetButtonNameFromID)(BSKeyboardDevice* self, int32_t id, void* buttonName);
    /* 005 */ void* GetMappingKey;
    /* 006 */ bool (*GetKeyCodeFromID)(BSKeyboardDevice* self, int32_t id, void* keyCode);
    /* 007 */ bool (*IsEnabled)(BSKeyboardDevice* self);
    /* 008 */ void (*ClearInputState)(BSKeyboardDevice* self);
    /* 009 */ void* Unk_09;
    /* 00A */ void* Unk_0A;
};
static_assert(sizeof(BSKeyboardDevice_vtbl) == 0x58, "BSKeyboardDevice vtable");

struct BSKeyboardDevice : public BSInputDevice {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSKeyboardDevice();                 // slot 000
    virtual void Unk_09();                              // slot 009  signature unknown
    virtual void Unk_0A();                              // slot 00A  signature unknown

    // flat union member was: const BSKeyboardDevice_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSKeyboardDevice* Construct();           // sub_140e124d0
    SKD_METHOD BSKeyboardDevice* DeletingDtor(unsigned int deleteSelf /* src: GUESS (medium) */);       // sub_140e12680
};

static_assert(sizeof(BSKeyboardDevice) == 0x70, "BSKeyboardDevice layout");
static_assert(offsetof(BSKeyboardDevice, device) == 0x08, "BSKeyboardDevice layout");
static_assert(offsetof(BSKeyboardDevice, pad0C) == 0x0C, "BSKeyboardDevice layout");
static_assert(offsetof(BSKeyboardDevice, deviceButtons) == 0x10, "BSKeyboardDevice layout");
static_assert(offsetof(BSKeyboardDevice, buttonNameIDMap) == 0x40, "BSKeyboardDevice layout");
