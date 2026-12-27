// BSIInputDevice -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSIInputDevice.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSIInputDevice;

struct BSIInputDevice_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSIInputDevice* self, unsigned int flags);
    /* 001 */ void (*Initialize)(BSIInputDevice* self);
    /* 002 */ void (*Poll)(BSIInputDevice* self, float timeDelta);
    /* 003 */ void (*Shutdown)(BSIInputDevice* self);
    /* 004 */ bool (*GetButtonNameFromID)(BSIInputDevice* self, int32_t id, void* buttonName);
    /* 005 */ void* GetMappingKey;
    /* 006 */ bool (*GetKeyCodeFromID)(BSIInputDevice* self, int32_t id, void* keyCode);
    /* 007 */ bool (*IsEnabled)(BSIInputDevice* self);
    /* 008 */ void (*ClearInputState)(BSIInputDevice* self);
};
static_assert(sizeof(BSIInputDevice_vtbl) == 0x48, "BSIInputDevice vtable");

struct BSIInputDevice {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSIInputDevice();                   // slot 000
    virtual void Initialize();                          // slot 001
    virtual void Poll(float timeDelta);                 // slot 002
    virtual void Shutdown();                            // slot 003
    virtual bool GetButtonNameFromID(int32_t id, void* buttonName); // slot 004
    virtual unsigned int GetMappingKey(unsigned long long* mapping); // slot 005  signature: slot_sigs.csv (sigunify)
    virtual bool GetKeyCodeFromID(int32_t id, void* keyCode); // slot 006
    virtual bool IsEnabled();                           // slot 007
    virtual void ClearInputState();                     // slot 008

    // flat union member was: const BSIInputDevice_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSIInputDevice* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140cfc0b0
};

static_assert(sizeof(BSIInputDevice) == 0x8, "BSIInputDevice layout");
