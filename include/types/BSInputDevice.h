// BSInputDevice -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/BSInputDevice/BSInputDevice.cpp, src/engine/bsinput/BSInputDevice/BSInputDevice_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSIInputDevice at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIInputDevice=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIInputDevice.h"

struct BSInputDevice;

struct BSInputDevice_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSInputDevice* self, unsigned int flags);
    /* 001 */ void (*Initialize)(BSInputDevice* self);
    /* 002 */ void (*Poll)(BSInputDevice* self, float timeDelta);
    /* 003 */ void (*Shutdown)(BSInputDevice* self);
    /* 004 */ bool (*GetButtonNameFromID)(BSInputDevice* self, int32_t id, void* buttonName);
    /* 005 */ void* GetMappingKey;
    /* 006 */ bool (*GetKeyCodeFromID)(BSInputDevice* self, int32_t id, void* keyCode);
    /* 007 */ bool (*IsEnabled)(BSInputDevice* self);
    /* 008 */ void (*ClearInputState)(BSInputDevice* self);
};
static_assert(sizeof(BSInputDevice_vtbl) == 0x48, "BSInputDevice vtable");

struct BSInputDevice : public BSIInputDevice {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSInputDevice();                    // slot 000
    virtual SKD_METHOD bool GetButtonNameFromID(int32_t buttonID__p /* src: GUESS (high) */, void* buttonName__p /* src: GUESS (high) */) override; // slot 004  sub_140d6ee20
    virtual SKD_METHOD unsigned int GetMappingKey(unsigned long long* arButtonName /* name src: FO4_PDB */) override; // slot 005  sub_140d6eeb0
    virtual SKD_METHOD bool GetKeyCodeFromID(int32_t key__p /* src: GUESS (high) */, void* out__p /* src: GUESS (high) */) override; // slot 006  sub_140d6ef40
    virtual bool IsEnabled() override;                  // slot 007  retail: sub_140cfc170

    // flat union member was: const BSInputDevice_vtbl* vtbl;               // classhdr: vtable access

    uint32_t device;                          // 08  INPUT_DEVICE
    uint32_t pad0C;                           // 0C  std::uint32_t
    clib::BSTScatterTable deviceButtons;      // 10  BSTHashMap<std::uint32_t, InputButton*>
    clib::BSTScatterTable buttonNameIDMap;    // 40  BSTHashMap<BSFixedString, std::uint32_t>

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Destruct();                       // sub_140cfbfe0
    SKD_METHOD BSInputDevice* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_140cfc0e0
    SKD_METHOD unsigned char LoadControlsDefinitionFile(char* apFilenameA /* name src: FO4_PDB */); // sub_140d6efd0
    SKD_METHOD void SetButtonState(unsigned long long key, float step, bool setMode, bool val); // sub_140d6f410
    SKD_METHOD void ClearButtonMaps();                  // sub_140d6f320
    SKD_METHOD void** Destruct_140e12630();             // sub_140e12630
    SKD_METHOD void ParseRecord(const char* recordStr /* src: GUESS (high) */); // sub_140d6f0e0
    SKD_METHOD void ProcessAnalogButton(unsigned int key /* src: GUESS (high) */, float step /* src: GUESS (medium) (per-frame time added to held time) */, float prevVal /* src: GUESS (medium) (value on the previous poll) */, float curVal /* src: GUESS (medium) (value on this poll) */); // sub_140d6f530
};

static_assert(sizeof(BSInputDevice) == 0x70, "BSInputDevice layout");
static_assert(offsetof(BSInputDevice, device) == 0x08, "BSInputDevice layout");
static_assert(offsetof(BSInputDevice, pad0C) == 0x0C, "BSInputDevice layout");
static_assert(offsetof(BSInputDevice, deviceButtons) == 0x10, "BSInputDevice layout");
static_assert(offsetof(BSInputDevice, buttonNameIDMap) == 0x40, "BSInputDevice layout");
