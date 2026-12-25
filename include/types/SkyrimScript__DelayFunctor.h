// SkyrimScript::DelayFunctor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript__DelayFunctor.cpp;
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

struct SkyrimScript__DelayFunctor;

struct BSStorage;  // classhdr: method type
struct SkyrimScript__DelayFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SkyrimScript__DelayFunctor* self, unsigned int flags);
    /* 001 */ void* operator_;
    /* 002 */ bool (*IsLatent)(SkyrimScript__DelayFunctor* self);
    /* 003 */ bool (*WantsRequeue)(SkyrimScript__DelayFunctor* self);
    /* 004 */ bool (*SaveImpl)(SkyrimScript__DelayFunctor* self, void* storage);
    /* 005 */ void* GetType;
    /* 006 */ bool (*LoadImpl)(SkyrimScript__DelayFunctor* self, void* storage, uint32_t arg2, void* arg3);
};
static_assert(sizeof(SkyrimScript__DelayFunctor_vtbl) == 0x38, "SkyrimScript__DelayFunctor vtable");

struct BSMemStorage;  // classhdr: method type
struct SkyrimScript__DelayFunctor : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript__DelayFunctor();       // slot 000
    virtual void operator_();                           // slot 001  signature unknown
    virtual bool IsLatent();                            // slot 002
    virtual bool WantsRequeue();                        // slot 003
    virtual bool SaveImpl(void* storage);               // slot 004
    virtual uint8_t GetType();                          // slot 005  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 26 retail implementation(s) read no more)
    virtual bool LoadImpl(void* storage, uint32_t arg2, void* arg3); // slot 006

    // flat union member was: const SkyrimScript__DelayFunctor_vtbl* vtbl;  // classhdr: vtable access

    uint32_t stackID;                         // 0C  VMStackID

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char Save(void* stream /* src: GUESS (medium) */); // sub_1409b2680
    SKD_METHOD char ReadFormID(BSStorage* reader /* src: GUESS (medium) (BSStorage::Read, slot 4) */); // sub_1409b2890
    SKD_METHOD SkyrimScript__DelayFunctor* Destruct_1409b2a20(char flags /* src: GUESS (medium) */); // sub_1409b2a20
    static SKD_METHOD bool LoadAndCreate(BSMemStorage* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, void* slot__p); // sub_1409b2780
};

static_assert(sizeof(SkyrimScript__DelayFunctor) == 0x10, "SkyrimScript__DelayFunctor layout");
static_assert(offsetof(SkyrimScript__DelayFunctor, _refCount) == 0x08, "SkyrimScript__DelayFunctor layout");
static_assert(offsetof(SkyrimScript__DelayFunctor, stackID) == 0x0C, "SkyrimScript__DelayFunctor layout");
