// RunActionAnimationLoadedCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/RunActionAnimationLoadedCallback.cpp;
// keep it in step with the class file.
// REAL BASES: IAnimationSetCallbackFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IAnimationSetCallbackFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IAnimationSetCallbackFunctor.h"

struct TESObjectREFR;
struct RunActionAnimationLoadedCallback;

struct Opaque_14071bdf0_owner;  // classhdr: method type
struct TESActionData;  // classhdr: method type
struct Opaque_14071bdf0_sequence;  // classhdr: method type
struct Opaque_14071bdf0_extra;  // classhdr: method type
struct RunActionAnimationLoadedCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(RunActionAnimationLoadedCallback* self, unsigned int flags);
    /* 001 */ void* DoAnimationSetLoadedCallback;  // src: LE_MAP
};
static_assert(sizeof(RunActionAnimationLoadedCallback_vtbl) == 0x10, "RunActionAnimationLoadedCallback vtable");

struct RunActionAnimationLoadedCallback : public IAnimationSetCallbackFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RunActionAnimationLoadedCallback(); // slot 000
    virtual void DoAnimationSetLoadedCallback(uint32_t a2, void* a3) override; // slot 001  retail: sub_14071dec0

    // flat union member was: const RunActionAnimationLoadedCallback_vtbl* vtbl; // classhdr: vtable access

    uint32_t _refCount;                       // 08  std::uint32_t  // src: COMMONLIB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* process;                            // 10  // src: GUESS (confidence: high) (the creating AIProcess; used as the object of SwapMiddleHighEntry)
    void* source;                             // 18  // src: GUESS (confidence: high) +0x18 (old: unk18)
    TESObjectREFR* target;                    // 20  (retail code: TESObjectREFR)  // src: GUESS (confidence: high) +0x20 (old: unk20)
    clib::BSFixedString animEvent;            // 28  BSFixedString  // src: GUESS (confidence: high) +0x28 (old: unk28)
    clib::BSFixedString targetAnimEvent;      // 30  BSFixedString  // src: GUESS (confidence: high) +0x30 (old: unk30)
    void* animObjIdle;                        // 38  // src: GUESS (confidence: high) +0x38 (old: unk38)
    void* unk40;                              // 40
    int32_t defaultObjectID;                  // 48  std::int32_t  // src: GUESS (confidence: high) (index passed to BGSDefaultObjectManager GetDefaultObject to get the action)
    unsigned char _pad_4C[0x4];
    void* pickNewIdleFlag;                    // 50  // src: GUESS (confidence: medium) (given the address of pickNewIdle; set to 1 when the action fails to process)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) RunActionAnimationLoadedCallback* TESActionData_14071bdf0(Opaque_14071bdf0_owner* owner /* src: GUESS (low) */, uint32_t* index /* src: GUESS (low) */, TESActionData* data /* src: GUESS (medium) */, Opaque_14071bdf0_sequence* sequence /* src: GUESS (low) */, Opaque_14071bdf0_extra* extra /* src: GUESS (low) */); // sub_14071bdf0
    SKD_METHOD void** Destruct();                       // sub_14071ca10
    SKD_METHOD RunActionAnimationLoadedCallback* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_14071d220
    SKD_METHOD void DoAnimationSetLoadedCallback(unsigned int idx /* src: GUESS (medium) */, clib::BSTArray<void>* pending /* src: GUESS (low) */); // sub_14071dec0
};

static_assert(sizeof(RunActionAnimationLoadedCallback) == 0x58, "RunActionAnimationLoadedCallback layout");
static_assert(offsetof(RunActionAnimationLoadedCallback, _refCount) == 0x08, "RunActionAnimationLoadedCallback layout");
static_assert(offsetof(RunActionAnimationLoadedCallback, process) == 0x10, "RunActionAnimationLoadedCallback layout");
static_assert(offsetof(RunActionAnimationLoadedCallback, source) == 0x18, "RunActionAnimationLoadedCallback layout");
static_assert(offsetof(RunActionAnimationLoadedCallback, target) == 0x20, "RunActionAnimationLoadedCallback layout");
static_assert(offsetof(RunActionAnimationLoadedCallback, animEvent) == 0x28, "RunActionAnimationLoadedCallback layout");
static_assert(offsetof(RunActionAnimationLoadedCallback, targetAnimEvent) == 0x30, "RunActionAnimationLoadedCallback layout");
static_assert(offsetof(RunActionAnimationLoadedCallback, animObjIdle) == 0x38, "RunActionAnimationLoadedCallback layout");
static_assert(offsetof(RunActionAnimationLoadedCallback, unk40) == 0x40, "RunActionAnimationLoadedCallback layout");
static_assert(offsetof(RunActionAnimationLoadedCallback, defaultObjectID) == 0x48, "RunActionAnimationLoadedCallback layout");
static_assert(offsetof(RunActionAnimationLoadedCallback, pickNewIdleFlag) == 0x50, "RunActionAnimationLoadedCallback layout");
