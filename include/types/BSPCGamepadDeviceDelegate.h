// BSPCGamepadDeviceDelegate -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/BSPCGamepadDeviceDelegate.cpp;
// keep it in step with the class file.
// REAL BASES: BSGamepadDevice at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSGamepadDevice=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSGamepadDevice.h"

struct BSPCGamepadDeviceHandler;
struct BSPCGamepadDeviceDelegate;

struct BSPCGamepadDeviceDelegate_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPCGamepadDeviceDelegate* self, unsigned int flags);
    /* 001 */ void (*Initialize)(BSPCGamepadDeviceDelegate* self);
    /* 002 */ void (*Poll)(BSPCGamepadDeviceDelegate* self, float timeDelta);
    /* 003 */ void (*Shutdown)(BSPCGamepadDeviceDelegate* self);
    /* 004 */ bool (*GetButtonNameFromID)(BSPCGamepadDeviceDelegate* self, int32_t id, void* buttonName);
    /* 005 */ void* GetMappingKey;
    /* 006 */ bool (*GetKeyCodeFromID)(BSPCGamepadDeviceDelegate* self, int32_t id, void* keyCode);
    /* 007 */ bool (*IsEnabled)(BSPCGamepadDeviceDelegate* self);
    /* 008 */ void (*ClearInputState)(BSPCGamepadDeviceDelegate* self);
    /* 009 */ void (*SetVibration)(BSPCGamepadDeviceDelegate* self, float largeMotor, float smallMotor);
    /* 00A */ void (*SetDeviceLight)(BSPCGamepadDeviceDelegate* self, void* a2);
    /* 00B */ void (*ResetDeviceLight)(BSPCGamepadDeviceDelegate* self);
    /* 00C */ bool (*IsRemoteController)(BSPCGamepadDeviceDelegate* self);
    /* 00D */ void (*NormalizeThumbstickValue)(BSPCGamepadDeviceDelegate* self, int32_t thumbX, int32_t thumbY, void* xOut, void* yOut);
    /* 00E */ void (*DoEnableListeningMode)(BSPCGamepadDeviceDelegate* self);
};
static_assert(sizeof(BSPCGamepadDeviceDelegate_vtbl) == 0x78, "BSPCGamepadDeviceDelegate vtable");

struct BSPCGamepadDeviceDelegate : public BSGamepadDevice {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPCGamepadDeviceDelegate();        // slot 000
    virtual void Initialize() override;                 // slot 001  retail: sub_140e12480
    virtual void Poll(float timeDelta) override;        // slot 002  retail: sub_140e124a0
    virtual void Shutdown() override;                   // slot 003  retail: sub_140e124c0
    virtual void ClearInputState() override;            // slot 008  retail: sub_140e12470
    virtual void SetVibration(float largeMotor, float smallMotor) override; // slot 009  retail: sub_140e124b0

    // flat union member was: const BSPCGamepadDeviceDelegate_vtbl* vtbl;   // classhdr: vtable access

    BSPCGamepadDeviceHandler* gamepadDeviceHandler; // D0

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPCGamepadDeviceDelegate* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140e12350
};

static_assert(sizeof(BSPCGamepadDeviceDelegate) == 0xD8, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, device) == 0x08, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, pad0C) == 0x0C, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, deviceButtons) == 0x10, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, buttonNameIDMap) == 0x40, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, sinks) == 0x70, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, pendingRegisters) == 0x88, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, pendingUnregisters) == 0xA0, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, lock) == 0xB8, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, notifying) == 0xC0, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, pad51) == 0xC1, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, pad52) == 0xC2, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, pad54) == 0xC4, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, userIndex) == 0xC8, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, connected) == 0xCC, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, listeningForInput) == 0xCD, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, padCE) == 0xCE, "BSPCGamepadDeviceDelegate layout");
static_assert(offsetof(BSPCGamepadDeviceDelegate, gamepadDeviceHandler) == 0xD0, "BSPCGamepadDeviceDelegate layout");
