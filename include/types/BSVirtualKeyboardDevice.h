// BSVirtualKeyboardDevice -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSVirtualKeyboardDevice.cpp;
// keep it in step with the class file.
// REAL BASES: BSKeyboardDevice at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSKeyboardDevice=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSKeyboardDevice.h"

struct BSVirtualKeyboardDevice;

struct BSVirtualKeyboardDevice_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSVirtualKeyboardDevice* self, unsigned int flags);
    /* 001 */ void (*Initialize)(BSVirtualKeyboardDevice* self);
    /* 002 */ void (*Poll)(BSVirtualKeyboardDevice* self, float timeDelta);
    /* 003 */ void (*Shutdown)(BSVirtualKeyboardDevice* self);
    /* 004 */ bool (*GetButtonNameFromID)(BSVirtualKeyboardDevice* self, int32_t id, void* buttonName);
    /* 005 */ void* GetMappingKey;
    /* 006 */ bool (*GetKeyCodeFromID)(BSVirtualKeyboardDevice* self, int32_t id, void* keyCode);
    /* 007 */ bool (*IsEnabled)(BSVirtualKeyboardDevice* self);
    /* 008 */ void (*ClearInputState)(BSVirtualKeyboardDevice* self);
    /* 009 */ void* Unk_09;
    /* 00A */ void* Unk_0A;
    /* 00B */ void (*Start)(BSVirtualKeyboardDevice* self, void* info);
    /* 00C */ void (*Stop)(BSVirtualKeyboardDevice* self);
    /* 00D */ void (*UserCancelled)(BSVirtualKeyboardDevice* self);
};
static_assert(sizeof(BSVirtualKeyboardDevice_vtbl) == 0x70, "BSVirtualKeyboardDevice vtable");

struct BSVirtualKeyboardDevice : public BSKeyboardDevice {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSVirtualKeyboardDevice();          // slot 000
    virtual void Unk_09() override;                     // slot 009  retail: sub_140e7c4b0
    virtual void Unk_0A() override;                     // slot 00A  retail: sub_140e7c4c0
    virtual void Start(void* info);                     // slot 00B
    virtual void Stop();                                // slot 00C
    virtual void UserCancelled();                       // slot 00D

    // flat union member was: const BSVirtualKeyboardDevice_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSVirtualKeyboardDevice* Construct_140e7c460();           // sub_140e7c460
    SKD_METHOD BSVirtualKeyboardDevice* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140e7c4d0
};

static_assert(sizeof(BSVirtualKeyboardDevice) == 0x70, "BSVirtualKeyboardDevice layout");
static_assert(offsetof(BSVirtualKeyboardDevice, device) == 0x08, "BSVirtualKeyboardDevice layout");
static_assert(offsetof(BSVirtualKeyboardDevice, pad0C) == 0x0C, "BSVirtualKeyboardDevice layout");
static_assert(offsetof(BSVirtualKeyboardDevice, deviceButtons) == 0x10, "BSVirtualKeyboardDevice layout");
static_assert(offsetof(BSVirtualKeyboardDevice, buttonNameIDMap) == 0x40, "BSVirtualKeyboardDevice layout");
