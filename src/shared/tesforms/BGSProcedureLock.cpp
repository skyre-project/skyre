// BGSProcedureLock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureLock.h
#include "types/ProcedureFactory.h"
#include "types/BGSProcedureFleeExecState.h"
#include "types/IBSTCreator.h"
#include "types/BGSProcessContext.h"
#include "types/Struct_140476b10.h"
#include "types/Struct_140476a00.h"
#include "types/IAIWorldLocation.h"
#include "types/BGSProcedureLockUnlockExecState.h"
#include "types/BGSProcedureLock.h"
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include "procedure_name.h"
#include "procedure_creator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140476a90_arContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140476a90_arContext {
    unsigned char _pad_0[0x10];
    void* parameterContext;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140476a90_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140476a90_state {
    unsigned char _pad_0[0x8];
    unsigned char location[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140476a90_state) == 0x10, "Struct_140476a90_state layout");
}

namespace {
// Struct_140476a00_arVisitor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140476a00_arVisitor {
    unsigned char _pad_0[0x1C];
    unsigned char randomizeLocationInInterior;  // 1C  // src: FO4_PDB (confidence: medium) (BGSVisitProceduresInitActorLocation::bRandomizeLocationInInterior)
};
static_assert(sizeof(Struct_140476a00_arVisitor) == 0x1D, "Struct_140476a00_arVisitor layout");
}

// Opaque_140476b90_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140476b90_mgr;

namespace {
// Struct_140476a00_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140476a00_parent {
    unsigned char _pad_0[0x8];
    void* childReady;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140476a00_parent) == 0x10, "Struct_140476a00_parent layout");
}
extern "C" void BGSVisitProceduresInitActorLocation_SetInitialLocation(char* self, char* source);  // 1404964b0
extern "C" void* BGSProcedureBase_ParameterArray_GetParam(void* self, unsigned index, void* a3);  // 14045c380
extern "C" long long BGSProcedureLockUnlockExecState_Process(void* holder /* src: GUESS (low) */, void* event /* src: GUESS (low) */);  // 140476fd0
typedef unsigned long long u64;
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" char DAT_1431ec898[];
extern "C" void** BGSProcedureLock_delete(BGSProcedureLock*, char flags /* src: GUESS (medium) */);  // 140477900
extern "C" char DAT_1418cdb78[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char str_1418cdfd0[];
extern "C" char vtbl_1418cdfb8[];
extern "C" char DAT_1431ec888[];

// sub_140476a00  name: BGSProcedureLock::InitActorLocation  // src: LE_MAP (?InitActorLocation@BGSProcedureLock@@UBEXAAVBGSProcessContext@@AAVBGSVisitProceduresInitActorLocation@@@Z, matched by vtable slot 0xa of BGSProcedureLock)
// Reconstruct sub_140476a00: ensures sub-object is ready via vfunc +0x90/+0x48, then calls sub_1404964b0 and sets flag at +0x1C.
void BGSProcedureLock::InitActorLocation(Struct_140476a00* arContext /* name src: FO4_PDB */, char* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(140476a00);
    Struct_140476a00_parent* parent = (Struct_140476a00_parent*)arContext->execState;  // src: GUESS (low)
    char* child = (char*)parent->childReady;  // src: GUESS (low)
    // Ready check: if the child is missing or not ready, run the this vfunc slot 9 fallback.
    if (!child || !(*(bool (**)(char*))(*(char**)child + 0x90))(child)) {
        ((void (*)(char*, char*))(*(const BGSProcedureLock_vtbl**)this)->InitExecState)((char*)this, (char*)arContext);
    }
    char* childReady = (char*)parent->childReady;  // src: GUESS (low)
    if (childReady && (*(bool (**)(char*))(*(char**)childReady + 0x90))(childReady)) {
        BGSVisitProceduresInitActorLocation_SetInitialLocation(arVisitor, (char*)parent->childReady);
        ((Struct_140476a00_arVisitor*)arVisitor)->randomizeLocationInInterior = 1;
    }
}

// sub_140476a90  name: BGSProcedureLock::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureLock@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureLock)
unsigned int BGSProcedureLock::InitExecState(void* arContext /* name src: FO4_PDB */) {
    SKD_FN(140476a90);
    Struct_140476a90_state* state = (Struct_140476a90_state*)((BGSProcessContext*)arContext)->execState;  // src: GUESS (low) [retyped owner -> BGSProcessContext: GUESS (confidence: low), read off the code]
    this->AllocateLocation((BGSProcessContext*)arContext, 0, (s64*)&state->location);  // BGSProcedureBase::ReleaseAndRecreate
    *(char*)&((BGSProcedureFleeExecState*)state)->travelExecState = 1;
    char* found = (char*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 1u, ((Struct_140476a90_arContext*)(*(char**)arContext))->parameterContext);  // src: GUESS (medium)
    if (found) {
        unsigned char bit1 = (unsigned char)((unsigned char)found[8] >> 1) & 1;  // src: GUESS (medium)
        ((char*)&((BGSProcedureFleeExecState*)state)->travelExecState)[2] = bit1;
        return (unsigned int)(unsigned char)((char)bit1);
    }
    ((char*)&((BGSProcedureFleeExecState*)state)->travelExecState)[2] = 1;
    return 0;
}

// sub_140476b10  name: BGSProcedureLock::Process  // src: LE_MAP (by vtable slot, confidence: high: slot 0xc of IProcedure; 31 of 31 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140476b10: vtable-dispatched guard; conditionally forwards to sub_140476fd0
long long BGSProcedureLock::Process(Struct_140476b10* arContext /* name src: FO4_PDB */) {
    SKD_FN(140476b10);
    BGSProcedureLockUnlockExecState* holder = (BGSProcedureLockUnlockExecState*)arContext->execState;  // src: GUESS (low)
    IAIWorldLocation* holderChild = (IAIWorldLocation*)holder->location;  // src: GUESS (low)
    if (holderChild && ((unsigned char (*)(void*))(*(IAIWorldLocation_vtbl**)holderChild)->IsValid)(holderChild))
        return BGSProcedureLockUnlockExecState_Process(holder, arContext);
    long long result = ((long long (*)(void*, void*))(*(const BGSProcedureLock_vtbl**)this)->InitExecState)(this, arContext);  // src: GUESS (medium)
    IAIWorldLocation* holderChildAgain = (IAIWorldLocation*)holder->location;  // src: GUESS (low)
    if (holderChildAgain) {
        result = ((long long (*)(void*))(*(IAIWorldLocation_vtbl**)holderChildAgain)->IsValid)(holderChildAgain);
        if ((unsigned char)result)
            return BGSProcedureLockUnlockExecState_Process(holder, arContext);
    }
    return result;
}

// sub_140476b90  name: BGSProcedureLock::CreateExecState  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of IProcedure; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
unsigned long long BGSProcedureLock::CreateExecState_140476b90() {
    SKD_FN(140476b90);
    Opaque_140476b90_mgr* mgr = (Opaque_140476b90_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
    u64 handle = BSTScatterTable_Lookup_5d070((char*)mgr, (u64*)BGSTypedItem_BGSProcedureLockUnlockExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (low)
    char* obj = (char*)handle;  // src: GUESS (medium)
    if (obj)
        return (unsigned long long)((IBSTCreator*)obj)->CreateImpl();  // vtable slot 1 (+8) on the found object
    return handle;  // src: GUESS (low)
}

// sub_140477900  name: BGSProcedureLock::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureLock@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureLock)
BGSProcedureLock* BGSProcedureLock::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140477900);
    *((void**)this) = BGSProcedureLock_vftable;
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140476bd0  name: BGSProcedureLock::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureLock@@SAXXZ, matched by unique string "LockDoors")
// sub_140476bd0: one-time registration of BGSProcedureLock factory entry (LockDoors), TLS-guarded atexit.
// static
void BGSProcedureLock::InitSDM() {
    SKD_FN(140476bd0);
    SetProcedureName(BGSProcedureTyped_BGSProcedureBase_kProcedureLockParamTypes_ProcedureTypeName, "LockDoors");
    static CalledProcedureCreator creator(BGSProcedureTyped_BGSProcedureBase_kProcedureLockParamTypes_ProcedureTypeName, vtbl_1418cdfb8);
}
