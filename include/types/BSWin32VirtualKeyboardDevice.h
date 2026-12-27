// BSWin32VirtualKeyboardDevice -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/BSWin32VirtualKeyboardDevice.cpp;
// keep it in step with the class file.
// REAL BASES: BSVirtualKeyboardDevice at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSVirtualKeyboardDevice=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSVirtualKeyboardDevice.h"

struct BSWin32VirtualKeyboardDevice;

struct BSWin32VirtualKeyboardDevice_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSWin32VirtualKeyboardDevice* self, unsigned int flags);
    /* 001 */ void (*Initialize)(BSWin32VirtualKeyboardDevice* self);
    /* 002 */ void (*Poll)(BSWin32VirtualKeyboardDevice* self, float timeDelta);
    /* 003 */ void (*Shutdown)(BSWin32VirtualKeyboardDevice* self);
    /* 004 */ bool (*GetButtonNameFromID)(BSWin32VirtualKeyboardDevice* self, int32_t id, void* buttonName);
    /* 005 */ void* GetMappingKey;
    /* 006 */ bool (*GetKeyCodeFromID)(BSWin32VirtualKeyboardDevice* self, int32_t id, void* keyCode);
    /* 007 */ bool (*IsEnabled)(BSWin32VirtualKeyboardDevice* self);
    /* 008 */ void (*ClearInputState)(BSWin32VirtualKeyboardDevice* self);
    /* 009 */ void* Unk_09;
    /* 00A */ void* Unk_0A;
    /* 00B */ void (*Start)(BSWin32VirtualKeyboardDevice* self, void* info);
    /* 00C */ void (*Stop)(BSWin32VirtualKeyboardDevice* self);
    /* 00D */ void (*UserCancelled)(BSWin32VirtualKeyboardDevice* self);
};
static_assert(sizeof(BSWin32VirtualKeyboardDevice_vtbl) == 0x70, "BSWin32VirtualKeyboardDevice vtable");

struct BSWin32VirtualKeyboardDevice : public BSVirtualKeyboardDevice {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWin32VirtualKeyboardDevice();     // slot 000
    virtual void Initialize() override;                 // slot 001  retail: sub_140e12e60
    virtual void Poll(float timeDelta) override;        // slot 002  retail: sub_140e12e90
    virtual void Shutdown() override;                   // slot 003  retail: sub_140e12e70
    virtual void ClearInputState() override;            // slot 008  retail: sub_140e12e80
    virtual void Start(void* info) override;            // slot 00B  retail: sub_140e12ea0
    virtual void Stop() override;                       // slot 00C  retail: sub_140e12f30
    virtual void UserCancelled() override;              // slot 00D  retail: sub_140e12f40

    // flat union member was: const BSWin32VirtualKeyboardDevice_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Start(char* request /* src: GUESS (medium) */);           // sub_140e12ea0
    SKD_METHOD BSWin32VirtualKeyboardDevice* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140e12f50
};

static_assert(sizeof(BSWin32VirtualKeyboardDevice) == 0x70, "BSWin32VirtualKeyboardDevice layout");
static_assert(offsetof(BSWin32VirtualKeyboardDevice, device) == 0x08, "BSWin32VirtualKeyboardDevice layout");
static_assert(offsetof(BSWin32VirtualKeyboardDevice, pad0C) == 0x0C, "BSWin32VirtualKeyboardDevice layout");
static_assert(offsetof(BSWin32VirtualKeyboardDevice, deviceButtons) == 0x10, "BSWin32VirtualKeyboardDevice layout");
static_assert(offsetof(BSWin32VirtualKeyboardDevice, buttonNameIDMap) == 0x40, "BSWin32VirtualKeyboardDevice layout");
