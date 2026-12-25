// REFREventCallbacks::IEventCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/REFREventCallbacks/REFREventCallbacks__IEventCallback.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct REFREventCallbacks__IEventCallback;

struct SaveStorageWrapper;  // classhdr: method type
struct REFREventCallbacks__IEventCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(REFREventCallbacks__IEventCallback* self, unsigned int flags);
    /* 001 */ void (*operator_)(REFREventCallbacks__IEventCallback* self);
    /* 002 */ bool (*Save)(REFREventCallbacks__IEventCallback* self, void* storage);
    /* 003 */ void* (*GetType)(REFREventCallbacks__IEventCallback* self);
    /* 004 */ bool (*Load)(REFREventCallbacks__IEventCallback* self, void* storage);
};
static_assert(sizeof(REFREventCallbacks__IEventCallback_vtbl) == 0x28, "REFREventCallbacks__IEventCallback vtable");

struct BSMemStorage;  // classhdr: method type
struct REFREventCallbacks__IEventCallback : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~REFREventCallbacks__IEventCallback(); // slot 000
    virtual void operator_();                           // slot 001
    virtual bool Save(void* storage);                   // slot 002
    virtual void* GetType();                            // slot 003
    virtual bool Load(void* storage);                   // slot 004

    // flat union member was: const REFREventCallbacks__IEventCallback_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool IsMatchingTarget(SaveStorageWrapper* arkStorage /* name src: FO4_PDB */); // sub_1402fe870
    SKD_METHOD REFREventCallbacks__IEventCallback* Destruct_1402feba0(char deleteFlags /* src: GUESS (medium) */); // sub_1402feba0
    static SKD_METHOD bool LoadAndCreate(BSMemStorage* self /* src: GUESS (low) */, void* slot__p); // sub_1402fe8a0
};

static_assert(sizeof(REFREventCallbacks__IEventCallback) == 0x10, "REFREventCallbacks__IEventCallback layout");
static_assert(offsetof(REFREventCallbacks__IEventCallback, _refCount) == 0x08, "REFREventCallbacks__IEventCallback layout");
