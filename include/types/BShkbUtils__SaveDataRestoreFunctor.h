// BShkbUtils::SaveDataRestoreFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsanimation/BShkbUtils/BShkbUtils__SaveDataRestoreFunctor.cpp, src/engine/bsanimation/BShkbUtils/BShkbUtils__SaveDataRestoreFunctor_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BShkbUtils__GraphInspectionFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BShkbUtils__GraphInspectionFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BShkbUtils__GraphInspectionFunctor.h"

struct BShkbUtils__SaveDataRestoreFunctor;

struct BShkbUtils__SaveDataRestoreFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
    /* 002 */ void* operator___2;  // src: LE_MAP
    /* 003 */ void* operator___3;  // src: LE_MAP
    /* 004 */ void* operator___4;  // src: LE_MAP
    /* 005 */ void* operator___5;  // src: LE_MAP
    /* 006 */ void* operator___6;  // src: LE_MAP
};
static_assert(sizeof(BShkbUtils__SaveDataRestoreFunctor_vtbl) == 0x38, "BShkbUtils__SaveDataRestoreFunctor vtable");

struct BSSynchronizedClipGenerator;  // classhdr: method type
struct hkbContext;  // classhdr: method type
struct hkbStateMachine;  // classhdr: method type
struct Struct_140c40020;  // classhdr: method type
struct BShkbUtils__SaveDataRestoreFunctor : public BShkbUtils__GraphInspectionFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BShkbUtils__SaveDataRestoreFunctor(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_140c3fea0
    virtual void operator___2() override;               // slot 002  retail: sub_140c3f5e0
    virtual void operator___3() override;               // slot 003  retail: sub_140c3f510
    virtual void operator___4() override;               // slot 004  retail: sub_140c3f7c0
    virtual void operator___5() override;               // slot 005  retail: sub_140c40660
    virtual void operator___6() override;               // slot 006  retail: sub_140c40020

    // flat union member was: const BShkbUtils__SaveDataRestoreFunctor_vtbl* vtbl; // classhdr: vtable access

    void* saveData;                           // 08  // src: GUESS (confidence: high) (saved states, clips and transitions that the restore operators read back)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char RestoreModifier(uintptr_t record /* src: GUESS (low) */, uintptr_t target /* src: GUESS (low) */); // sub_140c3f7c0
    SKD_METHOD char RestorePoseState(char* ctx /* src: GUESS (low) */, unsigned char* poseState__p /* src: GUESS (low) */); // sub_140c3fea0
    SKD_METHOD BShkbUtils__SaveDataRestoreFunctor* Destruct_140c407f0(unsigned char flags /* src: GUESS (high) */); // sub_140c407f0
    SKD_METHOD char sub_140c3f510(void* ctx /* src: GUESS (low) */, unsigned long long* obj__p /* src: GUESS (medium) */); // sub_140c3f510
    SKD_METHOD char sub_140c40660(char* ctx /* src: GUESS (low) */, char* unusedArg /* src: GUESS (low) */, char* record /* src: GUESS (low) */); // sub_140c40660
    SKD_METHOD bool sub_140c3f5e0(void* context__p, BSSynchronizedClipGenerator* generator /* src: GUESS (high) */); // sub_140c3f5e0
    SKD_METHOD bool sub_140c40020(hkbContext* context, hkbStateMachine* machine); // sub_140c40020
    SKD_METHOD long long ExecuteWithSavedStateCall(Struct_140c40020* state /* src: GUESS (medium) */, char* key /* src: GUESS (low) */, int flags /* src: GUESS (low) */); // sub_140c40d00
};

static_assert(sizeof(BShkbUtils__SaveDataRestoreFunctor) == 0x10, "BShkbUtils__SaveDataRestoreFunctor layout");
static_assert(offsetof(BShkbUtils__SaveDataRestoreFunctor, saveData) == 0x08, "BShkbUtils__SaveDataRestoreFunctor layout");
