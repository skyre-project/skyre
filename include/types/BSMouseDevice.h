// BSMouseDevice -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMouseDevice.cpp;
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

struct BSMouseDevice;

struct BSMouseDevice_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMouseDevice* self, unsigned int flags);
    /* 001 */ void (*Initialize)(BSMouseDevice* self);
    /* 002 */ void (*Poll)(BSMouseDevice* self, float timeDelta);
    /* 003 */ void (*Shutdown)(BSMouseDevice* self);
    /* 004 */ bool (*GetButtonNameFromID)(BSMouseDevice* self, int32_t id, void* buttonName);
    /* 005 */ void* GetMappingKey;
    /* 006 */ bool (*GetKeyCodeFromID)(BSMouseDevice* self, int32_t id, void* keyCode);
    /* 007 */ bool (*IsEnabled)(BSMouseDevice* self);
    /* 008 */ void (*ClearInputState)(BSMouseDevice* self);
    /* 009 */ void (*Reinitialize)(BSMouseDevice* self);
};
static_assert(sizeof(BSMouseDevice_vtbl) == 0x50, "BSMouseDevice vtable");

struct BSMouseDevice : public BSInputDevice {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMouseDevice();                    // slot 000
    virtual void Reinitialize(bool backgroundMouse);    // slot 009  signature: slot_sigs.csv (sigunify)

    // flat union member was: const BSMouseDevice_vtbl* vtbl;               // classhdr: vtable access

    bool backgroundMouse;                     // 70
    unsigned char _pad_71[0x7];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSMouseDevice* Construct();              // sub_140e12f90
    SKD_METHOD BSMouseDevice* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140e13000
};

static_assert(sizeof(BSMouseDevice) == 0x78, "BSMouseDevice layout");
static_assert(offsetof(BSMouseDevice, device) == 0x08, "BSMouseDevice layout");
static_assert(offsetof(BSMouseDevice, pad0C) == 0x0C, "BSMouseDevice layout");
static_assert(offsetof(BSMouseDevice, deviceButtons) == 0x10, "BSMouseDevice layout");
static_assert(offsetof(BSMouseDevice, buttonNameIDMap) == 0x40, "BSMouseDevice layout");
static_assert(offsetof(BSMouseDevice, backgroundMouse) == 0x70, "BSMouseDevice layout");
