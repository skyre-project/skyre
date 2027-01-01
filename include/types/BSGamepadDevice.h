// BSGamepadDevice -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSGamepadDevice.cpp;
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

struct BSGamepadDevice;

struct BSGamepadDevice_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSGamepadDevice* self, unsigned int flags);
    /* 001 */ void (*Initialize)(BSGamepadDevice* self);
    /* 002 */ void (*Poll)(BSGamepadDevice* self, float timeDelta);
    /* 003 */ void (*Shutdown)(BSGamepadDevice* self);
    /* 004 */ bool (*GetButtonNameFromID)(BSGamepadDevice* self, int32_t id, void* buttonName);
    /* 005 */ void* GetMappingKey;
    /* 006 */ bool (*GetKeyCodeFromID)(BSGamepadDevice* self, int32_t id, void* keyCode);
    /* 007 */ bool (*IsEnabled)(BSGamepadDevice* self);
    /* 008 */ void (*ClearInputState)(BSGamepadDevice* self);
    /* 009 */ void (*SetVibration)(BSGamepadDevice* self, float largeMotor, float smallMotor);
    /* 00A */ void (*SetDeviceLight)(BSGamepadDevice* self, void* a2);
    /* 00B */ void (*ResetDeviceLight)(BSGamepadDevice* self);
    /* 00C */ bool (*IsRemoteController)(BSGamepadDevice* self);
    /* 00D */ void (*NormalizeThumbstickValue)(BSGamepadDevice* self, int32_t thumbX, int32_t thumbY, void* xOut, void* yOut);
    /* 00E */ void (*DoEnableListeningMode)(BSGamepadDevice* self);
};
static_assert(sizeof(BSGamepadDevice_vtbl) == 0x78, "BSGamepadDevice vtable");

struct BSGamepadDevice : public BSInputDevice {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSGamepadDevice();                  // slot 000
    virtual bool IsEnabled() override;                  // slot 007  retail: sub_140cfc150
    virtual void SetVibration(float largeMotor, float smallMotor); // slot 009
    virtual void SetDeviceLight(void* a2);              // slot 00A
    virtual void ResetDeviceLight();                    // slot 00B
    virtual bool IsRemoteController();                  // slot 00C
    virtual void NormalizeThumbstickValue(int32_t thumbX, int32_t thumbY, void* xOut, void* yOut); // slot 00D
    virtual void DoEnableListeningMode();               // slot 00E

    // flat union member was: const BSGamepadDevice_vtbl* vtbl;             // classhdr: vtable access

    clib::BSTArray<void*> sinks;              // 70  BSTArray<Sink*>
    clib::BSTArray<void*> pendingRegisters;   // 88  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // A0  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // B8  mutable BSSpinLock
    bool notifying;                           // C0
    uint8_t pad51;                            // C1  std::uint8_t
    uint16_t pad52;                           // C2  std::uint16_t
    uint32_t pad54;                           // C4  std::uint32_t
    int32_t userIndex;                        // C8  std::int32_t
    bool connected;                           // CC
    bool listeningForInput;                   // CD
    uint16_t padCE;                           // CE  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSGamepadDevice* Construct();            // sub_140cfba80
    SKD_METHOD BSGamepadDevice* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140cfc030
    __declspec(noinline) void** Destruct_140e12230();             // sub_140e12230
    SKD_METHOD void NormalizeThumbstickValue_140cfbb90(int thumbX, int thumbY, float* xOut, float* yOut); // sub_140cfbb90
    SKD_METHOD float NormalizeTriggerValue(int rawValue /* src: GUESS (medium) */, float deadzone /* src: GUESS (medium) */); // sub_140cfbd40
};

static_assert(sizeof(BSGamepadDevice) == 0xD0, "BSGamepadDevice layout");
static_assert(offsetof(BSGamepadDevice, device) == 0x08, "BSGamepadDevice layout");
static_assert(offsetof(BSGamepadDevice, pad0C) == 0x0C, "BSGamepadDevice layout");
static_assert(offsetof(BSGamepadDevice, deviceButtons) == 0x10, "BSGamepadDevice layout");
static_assert(offsetof(BSGamepadDevice, buttonNameIDMap) == 0x40, "BSGamepadDevice layout");
static_assert(offsetof(BSGamepadDevice, sinks) == 0x70, "BSGamepadDevice layout");
static_assert(offsetof(BSGamepadDevice, pendingRegisters) == 0x88, "BSGamepadDevice layout");
static_assert(offsetof(BSGamepadDevice, pendingUnregisters) == 0xA0, "BSGamepadDevice layout");
static_assert(offsetof(BSGamepadDevice, lock) == 0xB8, "BSGamepadDevice layout");
static_assert(offsetof(BSGamepadDevice, notifying) == 0xC0, "BSGamepadDevice layout");
static_assert(offsetof(BSGamepadDevice, pad51) == 0xC1, "BSGamepadDevice layout");
static_assert(offsetof(BSGamepadDevice, pad52) == 0xC2, "BSGamepadDevice layout");
static_assert(offsetof(BSGamepadDevice, pad54) == 0xC4, "BSGamepadDevice layout");
static_assert(offsetof(BSGamepadDevice, userIndex) == 0xC8, "BSGamepadDevice layout");
static_assert(offsetof(BSGamepadDevice, connected) == 0xCC, "BSGamepadDevice layout");
static_assert(offsetof(BSGamepadDevice, listeningForInput) == 0xCD, "BSGamepadDevice layout");
static_assert(offsetof(BSGamepadDevice, padCE) == 0xCE, "BSGamepadDevice layout");
