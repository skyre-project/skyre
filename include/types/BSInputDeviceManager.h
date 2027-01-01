// BSInputDeviceManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/BSInputDeviceManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSIInputDevice;

struct BSInputDeviceManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSTArray<void*> sinks;              // 00  BSTArray<Sink*>
    clib::BSTArray<void*> pendingRegisters;   // 18  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // 30  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // 48  mutable BSSpinLock
    bool notifying;                           // 50
    uint8_t pad51;                            // 51  std::uint8_t
    uint16_t pad52;                           // 52  std::uint16_t
    uint32_t pad54;                           // 54  std::uint32_t
    unsigned char __vftable_BSTSingletonSDM_[0x1];    // 58  void*
    uint8_t pad59;                            // 59  std::uint8_t
    uint16_t pad5A;                           // 5A  std::uint16_t
    uint32_t pad5C;                           // 5C  std::uint32_t
    BSIInputDevice* devices[4];               // 60
    bool queuedGamepadEnableValue;            // 80
    bool valueQueued;                         // 81
    bool pollingEnabled;                      // 82
    uint8_t pad83;                            // 83  std::uint8_t
    uint32_t pad84;                           // 84  std::uint32_t
    clib::BSTEventSource remoteGamepadEventSource; // 88  BSTEventSource<BSRemoteGamepadEvent>
    uint8_t unkE0;                            // E0  std::uint8_t
    uint8_t unkE1;                            // E1  std::uint8_t
    uint16_t unkE2;                           // E2  std::uint16_t
    uint32_t unkE4;                           // E4  std::uint32_t
    uint64_t unkE8;                           // E8  std::uint64_t
    uint8_t isRemoteGamepadEventPending;      // F0  std::uint8_t  // src: GUESS (confidence: medium) (read and cleared each poll; when set, a remote gamepad event is sent)
    unsigned char _pad_F1[0xF];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 PollInputDevices(float deltaTime /* src: GUESS (medium) */); // sub_140cf95f0
    SKD_METHOD __int64 Deactivate();                    // sub_140cf98d0
    static SKD_METHOD long long Update();               // sub_140659df0
    __declspec(noinline) char* Construct_140cf90c0();             // sub_140cf90c0
    SKD_METHOD unsigned int GetKeyFromName(int idx /* src: GUESS (medium) */, void* arg__p); // sub_140cf9740
    SKD_METHOD long long DestroyInputDevices();         // sub_140cf99a0
};

static_assert(sizeof(BSInputDeviceManager) == 0x100, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, sinks) == 0x00, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, pendingRegisters) == 0x18, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, pendingUnregisters) == 0x30, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, lock) == 0x48, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, notifying) == 0x50, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, pad51) == 0x51, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, pad52) == 0x52, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, pad54) == 0x54, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, __vftable_BSTSingletonSDM_) == 0x58, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, pad59) == 0x59, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, pad5A) == 0x5A, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, pad5C) == 0x5C, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, devices) == 0x60, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, queuedGamepadEnableValue) == 0x80, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, valueQueued) == 0x81, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, pollingEnabled) == 0x82, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, pad83) == 0x83, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, pad84) == 0x84, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, remoteGamepadEventSource) == 0x88, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, unkE0) == 0xE0, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, unkE1) == 0xE1, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, unkE2) == 0xE2, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, unkE4) == 0xE4, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, unkE8) == 0xE8, "BSInputDeviceManager layout");
static_assert(offsetof(BSInputDeviceManager, isRemoteGamepadEventPending) == 0xF0, "BSInputDeviceManager layout");
