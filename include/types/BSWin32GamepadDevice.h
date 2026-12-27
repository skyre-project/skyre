// BSWin32GamepadDevice -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/BSWin32GamepadDevice.cpp;
// keep it in step with the class file.
// REAL BASES: BSPCGamepadDeviceDelegate at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPCGamepadDeviceDelegate=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPCGamepadDeviceDelegate.h"

struct BSPCGamepadDeviceHandler;
struct BSWin32GamepadDevice;

struct BSWin32GamepadDevice_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSWin32GamepadDevice* self, unsigned int flags);
    /* 001 */ void (*Initialize)(BSWin32GamepadDevice* self);
    /* 002 */ void (*Poll)(BSWin32GamepadDevice* self, float timeDelta);
    /* 003 */ void (*Shutdown)(BSWin32GamepadDevice* self);
    /* 004 */ bool (*GetButtonNameFromID)(BSWin32GamepadDevice* self, int32_t id, void* buttonName);
    /* 005 */ void* GetMappingKey;
    /* 006 */ bool (*GetKeyCodeFromID)(BSWin32GamepadDevice* self, int32_t id, void* keyCode);
    /* 007 */ bool (*IsEnabled)(BSWin32GamepadDevice* self);
    /* 008 */ void (*ClearInputState)(BSWin32GamepadDevice* self);
    /* 009 */ void (*SetVibration)(BSWin32GamepadDevice* self, float largeMotor, float smallMotor);
    /* 00A */ void (*SetDeviceLight)(BSWin32GamepadDevice* self, void* a2);
    /* 00B */ void (*ResetDeviceLight)(BSWin32GamepadDevice* self);
    /* 00C */ bool (*IsRemoteController)(BSWin32GamepadDevice* self);
    /* 00D */ void (*NormalizeThumbstickValue)(BSWin32GamepadDevice* self, int32_t thumbX, int32_t thumbY, void* xOut, void* yOut);
    /* 00E */ void (*DoEnableListeningMode)(BSWin32GamepadDevice* self);
};
static_assert(sizeof(BSWin32GamepadDevice_vtbl) == 0x78, "BSWin32GamepadDevice vtable");

struct BSWin32GamepadDevice : public BSPCGamepadDeviceDelegate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWin32GamepadDevice();             // slot 000
    virtual SKD_METHOD void Initialize() override;      // slot 001  sub_140e7ad60
    virtual SKD_METHOD void Poll(float timeDelta /* src: GUESS (high) */) override; // slot 002  sub_140e7ada0
    virtual void Shutdown() override;                   // slot 003  retail: sub_140e7b050
    virtual void ClearInputState() override;            // slot 008  retail: sub_140e7b060
    virtual void SetVibration(float largeMotor, float smallMotor) override; // slot 009  retail: sub_140e7b080

    // flat union member was: const BSWin32GamepadDevice_vtbl* vtbl;        // classhdr: vtable access

    clib::BV_BSWin32GamepadDevice_previousState previousState; // D8  REX::W32::XINPUT_STATE (view: our accesses)
    float previousLT;                         // E8
    float previousRT;                         // EC
    float previousLX;                         // F0
    float previousLY;                         // F4
    float previousRX;                         // F8
    float previousRY;                         // FC
    clib::BV_BSWin32GamepadDevice_currentState currentState; // 100  REX::W32::XINPUT_STATE (view: our accesses)
    float currentLT;                          // 110
    float currentRT;                          // 114
    float currentLX;                          // 118
    float currentLY;                          // 11C
    float currentRX;                          // 120
    float currentRY;                          // 124

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSWin32GamepadDevice* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140e12430
};

static_assert(sizeof(BSWin32GamepadDevice) == 0x128, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, device) == 0x08, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, pad0C) == 0x0C, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, deviceButtons) == 0x10, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, buttonNameIDMap) == 0x40, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, sinks) == 0x70, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, pendingRegisters) == 0x88, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, pendingUnregisters) == 0xA0, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, lock) == 0xB8, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, notifying) == 0xC0, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, pad51) == 0xC1, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, pad52) == 0xC2, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, pad54) == 0xC4, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, userIndex) == 0xC8, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, connected) == 0xCC, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, listeningForInput) == 0xCD, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, padCE) == 0xCE, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, gamepadDeviceHandler) == 0xD0, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, previousState) == 0xD8, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, previousLT) == 0xE8, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, previousRT) == 0xEC, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, previousLX) == 0xF0, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, previousLY) == 0xF4, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, previousRX) == 0xF8, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, previousRY) == 0xFC, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, currentState) == 0x100, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, currentLT) == 0x110, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, currentRT) == 0x114, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, currentLX) == 0x118, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, currentLY) == 0x11C, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, currentRX) == 0x120, "BSWin32GamepadDevice layout");
static_assert(offsetof(BSWin32GamepadDevice, currentRY) == 0x124, "BSWin32GamepadDevice layout");
