// BSWin32KeyboardDevice -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/BSWin32KeyboardDevice.cpp;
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

struct BSWin32KeyboardDevice;

struct BSWin32KeyboardDevice_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSWin32KeyboardDevice* self, unsigned int flags);
    /* 001 */ void (*Initialize)(BSWin32KeyboardDevice* self);
    /* 002 */ void (*Poll)(BSWin32KeyboardDevice* self, float timeDelta);
    /* 003 */ void (*Shutdown)(BSWin32KeyboardDevice* self);
    /* 004 */ bool (*GetButtonNameFromID)(BSWin32KeyboardDevice* self, int32_t id, void* buttonName);
    /* 005 */ void* GetMappingKey;
    /* 006 */ bool (*GetKeyCodeFromID)(BSWin32KeyboardDevice* self, int32_t id, void* keyCode);
    /* 007 */ bool (*IsEnabled)(BSWin32KeyboardDevice* self);
    /* 008 */ void (*ClearInputState)(BSWin32KeyboardDevice* self);
    /* 009 */ void* Unk_09;
    /* 00A */ void* Unk_0A;
};
static_assert(sizeof(BSWin32KeyboardDevice_vtbl) == 0x58, "BSWin32KeyboardDevice vtable");

struct BSWin32KeyboardDevice : public BSKeyboardDevice {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWin32KeyboardDevice();            // slot 000
    virtual SKD_METHOD void Initialize() override;      // slot 001  sub_140e126f0
    virtual SKD_METHOD void Poll(float timeDelta /* src: GUESS (high) */) override; // slot 002  sub_140e127c0
    virtual SKD_METHOD void Shutdown() override;        // slot 003  sub_140e12bd0
    virtual void ClearInputState() override;            // slot 008  retail: sub_140e12c00
    virtual void Unk_09() override;                     // slot 009  retail: sub_140e12c20
    virtual void Unk_0A() override;                     // slot 00A  retail: sub_140e12c30

    // flat union member was: const BSWin32KeyboardDevice_vtbl* vtbl;       // classhdr: vtable access

    void* dInputDevice;                       // 70  REX::W32::IDirectInput8A*
    unsigned char diObjData[0xF0];                     // 78  REX::W32::DIDEVICEOBJECTDATA [10]
    uint8_t prevState[256];                   // 168  std::uint8_t [0x100]
    unsigned char curState[0x2A];             // 268
    char leftShiftState;                      // 292  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_293[0xB];
    char rightShiftState;                     // 29E  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_29F[0xC9];
    bool capsLockOn;                          // 368
    unsigned char _pad_369[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long DeletingDtor(char deleteFlags /* src: GUESS (high) */);         // sub_140d6ed70
};

static_assert(sizeof(BSWin32KeyboardDevice) == 0x370, "BSWin32KeyboardDevice layout");
static_assert(offsetof(BSWin32KeyboardDevice, device) == 0x08, "BSWin32KeyboardDevice layout");
static_assert(offsetof(BSWin32KeyboardDevice, pad0C) == 0x0C, "BSWin32KeyboardDevice layout");
static_assert(offsetof(BSWin32KeyboardDevice, deviceButtons) == 0x10, "BSWin32KeyboardDevice layout");
static_assert(offsetof(BSWin32KeyboardDevice, buttonNameIDMap) == 0x40, "BSWin32KeyboardDevice layout");
static_assert(offsetof(BSWin32KeyboardDevice, dInputDevice) == 0x70, "BSWin32KeyboardDevice layout");
static_assert(offsetof(BSWin32KeyboardDevice, diObjData) == 0x78, "BSWin32KeyboardDevice layout");
static_assert(offsetof(BSWin32KeyboardDevice, prevState) == 0x168, "BSWin32KeyboardDevice layout");
static_assert(offsetof(BSWin32KeyboardDevice, curState) == 0x268, "BSWin32KeyboardDevice layout");
static_assert(offsetof(BSWin32KeyboardDevice, capsLockOn) == 0x368, "BSWin32KeyboardDevice layout");
