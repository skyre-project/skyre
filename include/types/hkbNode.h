// hkbNode -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f870), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbBindable at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbBindable=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbBindable.h"

struct hkbVariableBindingSet;
struct hkbNode;

struct hkbNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbNode* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbNode* self);
    /* 002 */ void (*calcContentStatistics)(hkbNode* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbNode* self, void* context);
    /* 005 */ void (*Update)(hkbNode* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbNode* self, void* context);
    /* 008 */ void* getMaxNumChildren;  // src: LE_MAP
    /* 009 */ void* getChildren;  // src: LE_MAP
    /* 00A */ void* isValid;  // src: LE_MAP
    /* 00B */ void* precompute;  // src: LE_MAP
    /* 00C */ void* cloneNode;  // src: LE_MAP
    /* 00D */ void* createInternalState;  // src: LE_MAP
    /* 00E */ void* getInternalState;  // src: LE_MAP
    /* 00F */ void* getInternalStateUser;  // src: LE_MAP
    /* 010 */ void* setInternalState;  // src: LE_MAP
    /* 011 */ void* setInternalStateUser;  // src: LE_MAP
    /* 012 */ void* getActiveEvents;  // src: LE_MAP
    /* 013 */ void* isTransitionEffect;  // src: LE_MAP
    /* 014 */ void* getActiveVariablesSpecial;  // src: LE_MAP
    /* 015 */ void* Unk_15;
    /* 016 */ void* Unk_16;
};
static_assert(sizeof(hkbNode_vtbl) == 0xB8, "hkbNode vtable");

struct hkbNode : public hkbBindable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbNode();                          // slot 000
    virtual void Activate(void* context);               // slot 004
    virtual void Update(void* context, float timestep); // slot 005
    virtual void handleEvent();                         // slot 006  signature unknown
    virtual void Deactivate(void* context);             // slot 007
    virtual void getMaxNumChildren();                   // slot 008  signature unknown
    virtual void getChildren();                         // slot 009  signature unknown
    virtual void isValid();                             // slot 00A  signature unknown
    virtual void precompute();                          // slot 00B  signature unknown
    virtual void cloneNode();                           // slot 00C  signature unknown
    virtual void createInternalState();                 // slot 00D  signature unknown
    virtual void getInternalState();                    // slot 00E  signature unknown
    virtual void getInternalStateUser();                // slot 00F  signature unknown
    virtual void setInternalState();                    // slot 010  signature unknown
    virtual void setInternalStateUser();                // slot 011  signature unknown
    virtual void getActiveEvents();                     // slot 012  signature unknown
    virtual void isTransitionEffect();                  // slot 013  signature unknown
    virtual void getActiveVariablesSpecial();           // slot 014  signature unknown
    virtual void Unk_15();                              // slot 015  signature unknown
    virtual void Unk_16();                              // slot 016  signature unknown

    // flat union member was: const hkbNode_vtbl* vtbl;                     // classhdr: vtable access

    uint64_t userData;                        // 30
    clib::hkStringPtr name;                   // 38
    uint16_t id;                              // 40
    int8_t cloneState;                        // 42
    bool padNode[1];                          // 43
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(hkbNode) == 0x48, "hkbNode layout");
static_assert(offsetof(hkbNode, memSizeAndFlags) == 0x08, "hkbNode layout");
static_assert(offsetof(hkbNode, referenceCount) == 0x0A, "hkbNode layout");
static_assert(offsetof(hkbNode, variableBindingSet) == 0x10, "hkbNode layout");
static_assert(offsetof(hkbNode, cachedBindables) == 0x18, "hkbNode layout");
static_assert(offsetof(hkbNode, areBindablesCached) == 0x28, "hkbNode layout");
static_assert(offsetof(hkbNode, userData) == 0x30, "hkbNode layout");
static_assert(offsetof(hkbNode, name) == 0x38, "hkbNode layout");
static_assert(offsetof(hkbNode, id) == 0x40, "hkbNode layout");
static_assert(offsetof(hkbNode, cloneState) == 0x42, "hkbNode layout");
static_assert(offsetof(hkbNode, padNode) == 0x43, "hkbNode layout");
