// BGSProcedurePatrolExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedurePatrolExecState.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSProcedurePatrolExecState.cpp.
#include "types/BGSProcedureUseIdleMarkerExecState.h"
#include "types/PatrolActorPackageData.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSProcedurePatrolExecState.h"
#include "global_names.h"  // global names
struct BGSPackageDataPointerTemplate;

namespace {
// Struct_14047bd20_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047bd20_refCounted {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14047bd20_refCounted) == 0x10, "Struct_14047bd20_refCounted layout");
}
typedef unsigned long long u64;
extern "C" char DAT_1418ced50[];
extern "C" char DAT_1418c6910[];
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" unsigned long long BSTScatterTable_Lookup_5d070(void* self, void* keyPtr);  // 14045d070
extern "C" void* BGSPackageDataPointerTemplate_dtor_54360(BGSPackageDataPointerTemplate* self);  // 140454360

// sub_14047bd20  name: BGSProcedurePatrolExecState::~BGSProcedurePatrolExecState  // src: FO4_PDB (order: between 14047bbc0 and 14047be40; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 260, here 271)
// BGSProcedurePatrolExecState dtor: releases members, runs base dtor on +0x28, returns base vtable.
void** BGSProcedurePatrolExecState::Destruct() {
    SKD_FN(14047bd20);
    (*(void**)this) = BGSProcedurePatrolExecState_vftable;
    PatrolActorPackageData* packageData = this->patrolData;  // src: GUESS (medium) (loaded from unk10)
    if (packageData) {
        void** vtbl = *(void***)packageData;  // src: GUESS (high) (vtable slot call)
        ((void (*)(void*, int))vtbl[0])(packageData, 1);
    }
    this->patrolData = 0;
    BGSProcedureUseIdleMarkerExecState* lookupObjA = this->useIdleMarkerExecState;  // src: GUESS (low) (loaded from unk18, looked up in manager table)
    if (lookupObjA) {
        void** vtbl = *(void***)lookupObjA;  // src: GUESS (high) (vtable slot call)
        void* lookupKey = ((void* (*)(void*))vtbl[5])(lookupObjA);  // src: GUESS (medium) (key from vslot 5)
        void* manager = BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) (AIProcedureManager singleton)
        char* scatterEntry = (char*)BSTScatterTable_Lookup_5d070(manager, lookupKey);  // src: GUESS (low) (table lookup result)
        if (scatterEntry) {
            void** entryVtbl = *(void***)scatterEntry;  // src: GUESS (high) (vtable slot call)
            ((void (*)(void*, void*))entryVtbl[2])(scatterEntry, lookupObjA);
        }
    }
    this->useIdleMarkerExecState = 0;
    char* lookupObjB = (char*)this->sitSleepExecState;  // src: GUESS (low) (loaded from unk20, looked up in manager table)
    if (lookupObjB) {
        void** vtbl = *(void***)lookupObjB;  // src: GUESS (high) (vtable slot call)
        void* lookupKey = ((void* (*)(void*))vtbl[5])(lookupObjB);  // src: GUESS (medium) (key from vslot 5)
        void* manager = BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) (AIProcedureManager singleton)
        char* scatterEntry = (char*)BSTScatterTable_Lookup_5d070(manager, lookupKey);  // src: GUESS (low) (table lookup result)
        if (scatterEntry) {
            void** entryVtbl = *(void***)scatterEntry;  // src: GUESS (high) (vtable slot call)
            ((void (*)(void*, void*))entryVtbl[2])(scatterEntry, lookupObjB);
        }
    }
    this->sitSleepExecState = 0;
    Struct_14047bd20_refCounted* refCounted = (Struct_14047bd20_refCounted*)this->pathRequest;  // src: GUESS (medium) (refcounted object at unk48)
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->refCount, -1) == 1) {
        void** vtbl = (void**)refCounted->unk00;  // src: GUESS (high) (vtable slot call)
        ((void (*)(void*, int))vtbl[0])(refCounted, 1);
    }
    BGSPackageDataPointerTemplate_dtor_54360((BGSPackageDataPointerTemplate*)&this->furnTarget);  // base dtor on embedded base at +0x28
    (*(void**)this) = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}
