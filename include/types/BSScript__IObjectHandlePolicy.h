// BSScript::IObjectHandlePolicy -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IObjectHandlePolicy.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__IObjectHandlePolicy;

struct BSScript__IObjectHandlePolicy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__IObjectHandlePolicy* self, unsigned int flags);
    /* 001 */ bool (*HandleIsType)(BSScript__IObjectHandlePolicy* self, uint32_t typeID, uint64_t handle);
    /* 002 */ bool (*IsHandleLoaded)(BSScript__IObjectHandlePolicy* self, uint64_t handle);
    /* 003 */ uint64_t (*EmptyHandle)(BSScript__IObjectHandlePolicy* self);
    /* 004 */ uint64_t (*GetHandleForObject)(BSScript__IObjectHandlePolicy* self, uint32_t typeID, void* srcData);
    /* 005 */ bool (*HasParent)(BSScript__IObjectHandlePolicy* self, uint64_t handle);
    /* 006 */ uint64_t (*GetParentHandle)(BSScript__IObjectHandlePolicy* self, uint64_t handle);
    /* 007 */ uint64_t (*GetHandleScriptsMovedFrom)(BSScript__IObjectHandlePolicy* self, uint64_t handle);
    /* 008 */ void* (*GetObjectForHandle)(BSScript__IObjectHandlePolicy* self, uint32_t typeID, uint64_t handle);
    /* 009 */ void (*PersistHandle)(BSScript__IObjectHandlePolicy* self, uint64_t handle);
    /* 00A */ void (*ReleaseHandle)(BSScript__IObjectHandlePolicy* self, uint64_t handle);
    /* 00B */ void (*ConvertHandleToString)(BSScript__IObjectHandlePolicy* self, uint64_t handle, void* strOut);
};
static_assert(sizeof(BSScript__IObjectHandlePolicy_vtbl) == 0x60, "BSScript__IObjectHandlePolicy vtable");

struct BSScript__IObjectHandlePolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IObjectHandlePolicy();    // slot 000
    virtual bool HandleIsType(uint32_t typeID, uint64_t handle); // slot 001
    virtual bool IsHandleLoaded(uint64_t handle); // slot 002
    virtual uint64_t EmptyHandle();                     // slot 003
    virtual uint64_t GetHandleForObject(uint32_t typeID, void* srcData); // slot 004
    virtual bool HasParent(uint64_t handle);            // slot 005
    virtual uint64_t GetParentHandle(uint64_t handle);  // slot 006
    virtual uint64_t GetHandleScriptsMovedFrom(uint64_t handle); // slot 007
    virtual void* GetObjectForHandle(uint32_t typeID, uint64_t handle); // slot 008
    virtual void PersistHandle(uint64_t handle);        // slot 009
    virtual void ReleaseHandle(uint64_t handle);        // slot 00A
    virtual void ConvertHandleToString(uint64_t handle, void* strOut); // slot 00B

    // flat union member was: const BSScript__IObjectHandlePolicy_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__IObjectHandlePolicy* Destruct_1409f0870(char deleteFlags /* src: GUESS (medium) */); // sub_1409f0870
};

static_assert(sizeof(BSScript__IObjectHandlePolicy) == 0x8, "BSScript__IObjectHandlePolicy layout");
