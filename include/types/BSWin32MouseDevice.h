// BSWin32MouseDevice -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/BSWin32MouseDevice.cpp;
// keep it in step with the class file.
// REAL BASES: BSMouseDevice at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSMouseDevice=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSMouseDevice.h"

struct BSWin32MouseDevice;

struct BSWin32MouseDevice_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSWin32MouseDevice* self, unsigned int flags);
    /* 001 */ void (*Initialize)(BSWin32MouseDevice* self);
    /* 002 */ void (*Poll)(BSWin32MouseDevice* self, float timeDelta);
    /* 003 */ void (*Shutdown)(BSWin32MouseDevice* self);
    /* 004 */ bool (*GetButtonNameFromID)(BSWin32MouseDevice* self, int32_t id, void* buttonName);
    /* 005 */ void* GetMappingKey;
    /* 006 */ bool (*GetKeyCodeFromID)(BSWin32MouseDevice* self, int32_t id, void* keyCode);
    /* 007 */ bool (*IsEnabled)(BSWin32MouseDevice* self);
    /* 008 */ void (*ClearInputState)(BSWin32MouseDevice* self);
    /* 009 */ void (*Reinitialize)(BSWin32MouseDevice* self);
};
static_assert(sizeof(BSWin32MouseDevice_vtbl) == 0x50, "BSWin32MouseDevice vtable");

struct BSWin32MouseDevice : public BSMouseDevice {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWin32MouseDevice();               // slot 000
    virtual SKD_METHOD void Initialize() override;      // slot 001  sub_140e13080
    virtual SKD_METHOD void Poll(float timeDelta /* src: GUESS (high) */) override; // slot 002  sub_140e13130
    virtual SKD_METHOD void Shutdown() override;        // slot 003  sub_140e13280
    virtual void ClearInputState() override;            // slot 008  retail: sub_140e132b0
    virtual SKD_METHOD void Reinitialize(bool backgroundMouse /* src: GUESS (medium) */) override; // slot 009  sub_140e132e0

    // flat union member was: const BSWin32MouseDevice_vtbl* vtbl;          // classhdr: vtable access

    void* dInputDevice;                       // 78  REX::W32::IDirectInputDevice8A*
    unsigned char dInputPrevState[0x14];               // 80  REX::W32::DIMOUSESTATE2
    unsigned char dInputNextState[0x14];               // 94  REX::W32::DIMOUSESTATE2
    bool notInitialized;                      // A8
    unsigned char _pad_A9[0x3];
    clib::BSSpinLock reinitializeLock;        // AC  mutable BSSpinLock
    unsigned char _pad_B4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSWin32MouseDevice* DeletingDtor(unsigned char deleteFlag /* src: GUESS (medium) */);       // sub_140d6edb0
};

static_assert(sizeof(BSWin32MouseDevice) == 0xB8, "BSWin32MouseDevice layout");
static_assert(offsetof(BSWin32MouseDevice, device) == 0x08, "BSWin32MouseDevice layout");
static_assert(offsetof(BSWin32MouseDevice, pad0C) == 0x0C, "BSWin32MouseDevice layout");
static_assert(offsetof(BSWin32MouseDevice, deviceButtons) == 0x10, "BSWin32MouseDevice layout");
static_assert(offsetof(BSWin32MouseDevice, buttonNameIDMap) == 0x40, "BSWin32MouseDevice layout");
static_assert(offsetof(BSWin32MouseDevice, backgroundMouse) == 0x70, "BSWin32MouseDevice layout");
static_assert(offsetof(BSWin32MouseDevice, dInputDevice) == 0x78, "BSWin32MouseDevice layout");
static_assert(offsetof(BSWin32MouseDevice, dInputPrevState) == 0x80, "BSWin32MouseDevice layout");
static_assert(offsetof(BSWin32MouseDevice, dInputNextState) == 0x94, "BSWin32MouseDevice layout");
static_assert(offsetof(BSWin32MouseDevice, notInitialized) == 0xA8, "BSWin32MouseDevice layout");
static_assert(offsetof(BSWin32MouseDevice, reinitializeLock) == 0xAC, "BSWin32MouseDevice layout");
