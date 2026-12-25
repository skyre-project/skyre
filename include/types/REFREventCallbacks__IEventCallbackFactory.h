// REFREventCallbacks::IEventCallbackFactory -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/REFREventCallbacks/REFREventCallbacks__IEventCallbackFactory.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct REFREventCallbacks__IEventCallbackFactory;

struct REFREventCallbacks__IEventCallbackFactory_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Create;  // src: LE_MAP
    /* 002 */ void* GetCallbackType;  // src: LE_MAP
    /* 003 */ void* GetNext;  // src: LE_MAP
    /* 004 */ void* SetNext;  // src: LE_MAP
};
static_assert(sizeof(REFREventCallbacks__IEventCallbackFactory_vtbl) == 0x28, "REFREventCallbacks__IEventCallbackFactory vtable");

struct ConcreteEventCallbackFactory;  // classhdr: method type
struct REFREventCallbacks__IEventCallbackFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~REFREventCallbacks__IEventCallbackFactory(); // slot 000
    virtual void Create();                              // slot 001  signature unknown
    virtual void GetCallbackType();                     // slot 002  signature unknown
    virtual void GetNext();                             // slot 003  signature unknown
    virtual void SetNext();                             // slot 004  signature unknown

    // flat union member was: const REFREventCallbacks__IEventCallbackFactory_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD REFREventCallbacks__IEventCallbackFactory* Destruct_1402febd0(char flags /* src: GUESS (medium) */); // sub_1402febd0
    static SKD_METHOD void* GetFactory(const char* apType /* name src: FO4_PDB */); // sub_1402fe9f0
    static SKD_METHOD void UnregisterFactory(ConcreteEventCallbackFactory* apFactory /* name src: FO4_PDB */); // sub_1402feb00
    static SKD_METHOD int RegisterFactory(void* apFactory /* name src: FO4_PDB */); // sub_1402fea70
};

static_assert(sizeof(REFREventCallbacks__IEventCallbackFactory) == 0x8, "REFREventCallbacks__IEventCallbackFactory layout");
