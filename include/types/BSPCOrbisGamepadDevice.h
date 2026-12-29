// BSPCOrbisGamepadDevice -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPCOrbisGamepadDevice.cpp, src/engine/bsinput/BSPCOrbisGamepadDevice.cpp;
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
struct BSPCOrbisGamepadDevice;

struct BSPCOrbisGamepadDevice_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPCOrbisGamepadDevice* self, unsigned int flags);
    /* 001 */ void (*Initialize)(BSPCOrbisGamepadDevice* self);
    /* 002 */ void (*Poll)(BSPCOrbisGamepadDevice* self, float timeDelta);
    /* 003 */ void (*Shutdown)(BSPCOrbisGamepadDevice* self);
    /* 004 */ bool (*GetButtonNameFromID)(BSPCOrbisGamepadDevice* self, int32_t id, void* buttonName);
    /* 005 */ void* GetMappingKey;
    /* 006 */ bool (*GetKeyCodeFromID)(BSPCOrbisGamepadDevice* self, int32_t id, void* keyCode);
    /* 007 */ bool (*IsEnabled)(BSPCOrbisGamepadDevice* self);
    /* 008 */ void (*ClearInputState)(BSPCOrbisGamepadDevice* self);
    /* 009 */ void (*SetVibration)(BSPCOrbisGamepadDevice* self, float largeMotor, float smallMotor);
    /* 00A */ void (*SetDeviceLight)(BSPCOrbisGamepadDevice* self, void* a2);
    /* 00B */ void (*ResetDeviceLight)(BSPCOrbisGamepadDevice* self);
    /* 00C */ bool (*IsRemoteController)(BSPCOrbisGamepadDevice* self);
    /* 00D */ void (*NormalizeThumbstickValue)(BSPCOrbisGamepadDevice* self, int32_t thumbX, int32_t thumbY, void* xOut, void* yOut);
    /* 00E */ void (*DoEnableListeningMode)(BSPCOrbisGamepadDevice* self);
};
static_assert(sizeof(BSPCOrbisGamepadDevice_vtbl) == 0x78, "BSPCOrbisGamepadDevice vtable");

struct BSPCOrbisGamepadDevice : public BSPCGamepadDeviceDelegate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPCOrbisGamepadDevice();           // slot 000
    virtual SKD_METHOD void Initialize() override;      // slot 001  sub_140e7bf50
    virtual SKD_METHOD void Poll(float timeDelta /* src: GUESS (medium) */) override; // slot 002  sub_140e7bf80
    virtual SKD_METHOD void Shutdown() override;        // slot 003  sub_140e7c2b0
    virtual void ClearInputState() override;            // slot 008  retail: sub_140e7c2d0
    virtual SKD_METHOD void SetVibration(float largeMotor, float smallMotor) override; // slot 009  sub_140e7c2f0
    virtual SKD_METHOD void SetDeviceLight(void* rgb__p /* src: GUESS (medium) */) override; // slot 00A  sub_140e7c350
    virtual void ResetDeviceLight() override;           // slot 00B  retail: sub_140e7c390
    virtual SKD_METHOD void NormalizeThumbstickValue(int thumbX /* src: COMMONLIB (prototype a_thumbX) */, int thumbY /* src: COMMONLIB (prototype a_thumbY) */, void* xOut__p /* src: COMMONLIB (prototype a_xOut) */, void* yOut__p /* src: COMMONLIB (prototype a_yOut) */) override; // slot 00D  sub_140e7c3b0

    // flat union member was: const BSPCOrbisGamepadDevice_vtbl* vtbl;      // classhdr: vtable access

    clib::BSPCOrbisGamepadDevice__GamepadData previousPadState; // D8  GamepadData
    float previousLT;                         // 150
    float previousRT;                         // 154
    float previousLX;                         // 158
    float previousLY;                         // 15C
    float previousRX;                         // 160
    float previousRY;                         // 164
    clib::BSPCOrbisGamepadDevice__GamepadData currentPadState; // 168  GamepadData
    float currentLT;                          // 1E0
    float currentRT;                          // 1E4
    float currentLX;                          // 1E8
    float currentLY;                          // 1EC
    float currentRX;                          // 1F0
    float currentRY;                          // 1F4

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPCOrbisGamepadDevice* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140e123f0
    SKD_METHOD float* ApplyThumbstickDeadzone(long long thumbX /* src: GUESS (medium) */, long long thumbY /* src: GUESS (medium) */, float rampMin /* src: GUESS (medium) */, float rampMax /* src: GUESS (medium) */, float* outX /* src: GUESS (medium) */, float* outY /* src: GUESS (medium) */); // sub_140cfbbf0
};

static_assert(sizeof(BSPCOrbisGamepadDevice) == 0x1F8, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, device) == 0x08, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, pad0C) == 0x0C, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, deviceButtons) == 0x10, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, buttonNameIDMap) == 0x40, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, sinks) == 0x70, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, pendingRegisters) == 0x88, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, pendingUnregisters) == 0xA0, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, lock) == 0xB8, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, notifying) == 0xC0, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, pad51) == 0xC1, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, pad52) == 0xC2, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, pad54) == 0xC4, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, userIndex) == 0xC8, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, connected) == 0xCC, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, listeningForInput) == 0xCD, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, padCE) == 0xCE, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, gamepadDeviceHandler) == 0xD0, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, previousPadState) == 0xD8, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, previousLT) == 0x150, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, previousRT) == 0x154, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, previousLX) == 0x158, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, previousLY) == 0x15C, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, previousRX) == 0x160, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, previousRY) == 0x164, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, currentPadState) == 0x168, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, currentLT) == 0x1E0, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, currentRT) == 0x1E4, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, currentLX) == 0x1E8, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, currentLY) == 0x1EC, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, currentRX) == 0x1F0, "BSPCOrbisGamepadDevice layout");
static_assert(offsetof(BSPCOrbisGamepadDevice, currentRY) == 0x1F4, "BSPCOrbisGamepadDevice layout");
