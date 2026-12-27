// BSPCGamepadDeviceHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/BSPCGamepadDeviceHandler.cpp, src/engine/bsinput/BSPCGamepadDeviceHandler_p2.cpp;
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

struct BSPCGamepadDeviceDelegate;
struct BSPCGamepadDeviceHandler;

struct BSPCGamepadDeviceHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPCGamepadDeviceHandler* self, unsigned int flags);
    /* 001 */ void (*Initialize)(BSPCGamepadDeviceHandler* self);
    /* 002 */ void (*Poll)(BSPCGamepadDeviceHandler* self, float timeDelta);
    /* 003 */ void (*Shutdown)(BSPCGamepadDeviceHandler* self);
    /* 004 */ bool (*GetButtonNameFromID)(BSPCGamepadDeviceHandler* self, int32_t id, void* buttonName);
    /* 005 */ void* GetMappingKey;
    /* 006 */ bool (*GetKeyCodeFromID)(BSPCGamepadDeviceHandler* self, int32_t id, void* keyCode);
    /* 007 */ bool (*IsEnabled)(BSPCGamepadDeviceHandler* self);
    /* 008 */ void (*ClearInputState)(BSPCGamepadDeviceHandler* self);
};
static_assert(sizeof(BSPCGamepadDeviceHandler_vtbl) == 0x48, "BSPCGamepadDeviceHandler vtable");

struct BSPCGamepadDeviceHandler : public BSIInputDevice {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPCGamepadDeviceHandler();         // slot 000
    virtual SKD_METHOD void Initialize() override;      // slot 001  sub_140e11eb0
    virtual SKD_METHOD void Poll(float timeDelta /* src: COMMONLIB (vtbl slot 2 Poll timeDelta) */) override; // slot 002  sub_140e11ee0
    virtual void Shutdown() override;                   // slot 003  retail: sub_140e11f30
    virtual SKD_METHOD bool GetButtonNameFromID(int id, void* buttonName) override; // slot 004  sub_140e11f50
    virtual unsigned int GetMappingKey(unsigned long long* mapping) override; // slot 005  retail: sub_140e11f70
    virtual bool GetKeyCodeFromID(int32_t id, void* keyCode) override; // slot 006  retail: sub_140e11f90
    virtual SKD_METHOD bool IsEnabled() override;       // slot 007  sub_140e12490
    virtual SKD_METHOD void ClearInputState() override; // slot 008  sub_140e11fb0

    // flat union member was: const BSPCGamepadDeviceHandler_vtbl* vtbl;    // classhdr: vtable access

    BSPCGamepadDeviceDelegate* currentPCGamePadDelegate; // 08

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_140e11e70
    SKD_METHOD void** InitializeDelegate();             // sub_140e12020
    SKD_METHOD BSPCGamepadDeviceHandler* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140e12390
    SKD_METHOD unsigned int GetMappingKey_140e11f70(void* mapping__p); // sub_140e11f70
    SKD_METHOD bool GetKeyCodeFromID_140e11f90(int id, unsigned int* keyCode); // sub_140e11f90
    SKD_METHOD long long Shutdown_140e11fd0();          // sub_140e11fd0
};

static_assert(sizeof(BSPCGamepadDeviceHandler) == 0x10, "BSPCGamepadDeviceHandler layout");
static_assert(offsetof(BSPCGamepadDeviceHandler, currentPCGamePadDelegate) == 0x08, "BSPCGamepadDeviceHandler layout");
