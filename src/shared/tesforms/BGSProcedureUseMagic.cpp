// BGSProcedureUseMagic: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureUseMagic.h
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/IAIWorldLocation.h"
#include "types/BGSAIWorldLocationPointRadius.h"
#include "types/Struct_14048ef20.h"
#include "types/BSTDerivedCreator.h"
#include "types/ProcedureMagicCastSlot.h"
#include "types/BGSProcedureUseMagic.h"
#include "types/BGSVisitProceduresInitActorLocation.h"
#include "types/Actor.h"
#include <stdint.h>
#include "types/Struct_14044bcd0.h"
#include "global_names.h"  // global names

namespace {
// Struct_14048edf0_arContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14048edf0_arContext {
    unsigned char _pad_0[0xF8];
    long long currentProcess;  // F8  src: GUESS (medium)
};
}

namespace {
// Struct_14048efa0_arContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14048efa0_arContext {
    unsigned char _pad_0[0x8];
    long long execState;  // 08  src: GUESS (medium)
};
}

// Opaque_14048edf0_rngState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048edf0_rngState;

// Opaque_14048efa0_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048efa0_mgr;

namespace {
// Struct_14048edf0_statA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048edf0_statA {
    unsigned char _pad_0[0x10];
    int countBound;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14048edf0_statA) == 0x18, "Struct_14048edf0_statA layout");
}

namespace {
// Struct_14048ef20_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14048ef20_inner {
    unsigned char _pad_0[0x20];
    void* location;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14048ef20_inner) == 0x28, "Struct_14048ef20_inner layout");
}

namespace {
// Struct_14048edf0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14048edf0_rec {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    unsigned char _pad_18[0x8];
    void* proc;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x10];
    long long unk38;  // 38
    unsigned char _pad_40[0x10];
    short rolled;  // 50  src: GUESS (low)
    unsigned char _pad_52[0x6];
    int unk58;  // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14048edf0_rec) == 0x60, "Struct_14048edf0_rec layout");
}
extern "C" void* BGSProcedureBase_ParameterArray_GetParam(char* a, unsigned b, Struct_14044bcd0* c);  // 14045c380
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void BGSVisitProceduresInitActorLocation_SetInitialLocation(void* dst /* src: GUESS (low) */, void* obj /* src: GUESS (low) */);  // 1404964b0
typedef uint64_t u64;
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" long long BGSProcedureTravelExecState_Init(void* self, void* apDestination);  // 1404884f0
extern "C" void BGSProcedureTravelExecState_Process(long long self, long long* arContext, unsigned char abRideHorse);  // 140488530
extern "C" void BGSProcedureUseMagic_ProcessHigh(void* self, long long* ctx);  // 14048f1d0
extern "C" u64 DAT_1431ec978;
extern "C" char DAT_1418d1bf0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14048edf0  name: BGSProcedureUseMagic::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureUseMagic@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureUseMagic)
// sub_14048edf0: guarded record setup; computes clamped word at +0x50 from two lookups and rng, then dispatches via vtbl+0x90.
long long BGSProcedureUseMagic::InitExecState(long long** arContext /* name src: FO4_PDB */) {
    SKD_FN(14048edf0);
    long long returnValue = (long long)*arContext;  // src: GUESS (medium) holds the return value
    if (((Struct_14048edf0_arContext*)(**arContext))->currentProcess) {
        Struct_14048edf0_rec* rec = (Struct_14048edf0_rec*)arContext[1];  // src: GUESS (low) record slot pair at ctx+8
        IAIWorldLocation* proc = (IAIWorldLocation*)rec->proc;  // src: GUESS (low) cached dispatch object [retyped proc -> BGSAIWorldLocationPointRadius: GUESS (confidence: medium), read off the code]
        if (!proc || ((returnValue = proc->IsValid()), !(unsigned char)returnValue)) {
            rec->unk10 = 3;
            rec->unk38 = 0;
            rec->unk58 = 0;
            rec->unk14 = 2;
            Struct_14044bcd0* lookupKey = (Struct_14044bcd0*)((*arContext)[2]);  // src: GUESS (low) key passed to both lookups
            Struct_14048edf0_statA* statA = (Struct_14048edf0_statA*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 8, lookupKey);  // src: GUESS (low) first lookup result
            Struct_14048edf0_statA* statB = (Struct_14048edf0_statA*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 9, lookupKey);  // src: GUESS (low) second lookup result
            int hiVal = statA->countBound;  // src: GUESS (low) upper bound candidate
            int loVal = statB->countBound;  // src: GUESS (low) lower bound candidate
            if (hiVal <= loVal) {
                loVal = hiVal;
                hiVal = statB->countBound;
            }
            if (loVal < 1)
                loVal = 1;
            Opaque_14048edf0_rngState* rngState = (Opaque_14048edf0_rngState*)GetSharedRandomGenerator();  // src: GUESS (low) rng source
            if (hiVal < 1)
                hiVal = 1;
            int rolled = loVal + (int)BSRandom_UnsignedInt((unsigned*)rngState, hiVal - loVal);  // src: GUESS (medium) clamped roll
            if (rolled < 1)
                rolled = 1;
            rec->rolled = rolled;
            this->AllocateLocation((Struct_1404696e0*)arContext, 0, (s64*)&rec->proc);  // BGSProcedureBase::ReleaseAndRecreate
            IAIWorldLocation* proc2 = (IAIWorldLocation*)rec->proc;  // src: GUESS (low) re-read dispatch object [retyped proc2 -> BGSAIWorldLocationPointRadius: GUESS (confidence: medium), read off the code]
            if (!proc2) {
                BGSProcessContext_SetNodeFailed((char*)arContext);
                return returnValue;  // src: GUESS (low)
            }
            returnValue = proc2->IsValid();
            if (!(unsigned char)returnValue)
                BGSProcessContext_SetNodeFailed((char*)arContext);
        }
    }
    return returnValue;  // src: GUESS (low)
}

// the child is there and its vtable slot 0x90 says yes
static __forceinline bool HasReadyChild(Struct_14048ef20_inner* inner) {
    return inner->location && (*(unsigned char (**)(void*))(*(char**)inner->location + 0x90))(inner->location);
}

// sub_14048ef20  name: BGSProcedureUseMagic::InitActorLocation  // src: LE_MAP (?InitActorLocation@BGSProcedureUseMagic@@UBEXAAVBGSProcessContext@@AAVBGSVisitProceduresInitActorLocation@@@Z, matched by vtable slot 0xa of BGSProcedureUseMagic)
// body: MUDCRAB (skyrim/ai/BGSProcedureUseMagic_48ef20.cpp)
void BGSProcedureUseMagic::InitActorLocation(Struct_14048ef20* arContext /* name src: FO4_PDB */, BGSVisitProceduresInitActorLocation* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(14048ef20);
    Struct_14048ef20_inner* inner = (Struct_14048ef20_inner*)arContext->execState;  // src: GUESS (medium) (pointer read from source+8, used as holder of +0x20 child)
    // run InitExecState once first if the child is missing or not ready
    if (!HasReadyChild(inner)) {
        ((void (*)(void*, void*))(*(const BGSProcedureUseMagic_vtbl**)this)->InitExecState)(this, arContext);
        if (!HasReadyChild(inner))
            return;
    }
    BGSVisitProceduresInitActorLocation_SetInitialLocation(arVisitor, inner->location);
}

// sub_14048efa0  name: BGSProcedureUseMagic::Process  // src: LE_MAP (?Process@BGSProcedureUseMagic@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureUseMagic)
// sub_14048efa0: process or queue action on object slot +0x20/+0x30
void BGSProcedureUseMagic::Process(long long* arContext /* name src: FO4_PDB */) {
    SKD_FN(14048efa0);
    Actor* actor = (Actor*)(**(void***)arContext);  // actor taken from ctx[0] (src: GUESS (low))
    if (actor->currentProcess == nullptr)
        return;

    int state = actor->GetProcessLevel();  // src: GUESS (low)
    if (state == 0) {
        ::BGSProcedureUseMagic_ProcessHigh(this, arContext);  // BGSProcedureUseMagic_UpdateCast
        return;
    }
    if ((unsigned int)(state - 1) > 2)
        return;

    Actor* actorRef = **(Actor***)arContext;  // same actor as above, re-read after the call (src: GUESS (low))
    if (actorRef->currentProcess == nullptr)
        return;

    ProcedureMagicCastSlot* slot = (ProcedureMagicCastSlot*)((Struct_14048efa0_arContext*)arContext)->execState;  // src: GUESS (low)
    BGSAIWorldLocationRefRadius* handler = (BGSAIWorldLocationRefRadius*)slot->castLocation;  // src: GUESS (low)
    if (!handler || !handler->IsValid()) {
        ((void (*)(void*, long long*))(*(const BGSProcedureUseMagic_vtbl**)this)->InitExecState)(this, arContext);
        handler = (BGSAIWorldLocationRefRadius*)slot->castLocation;
    }

    if (!handler || !handler->IsValid()) {
        BGSProcessContext_SetNodeFailed((char*)arContext);
        return;
    }

    if (!((IAIWorldLocation*)handler)->IsInSameSpaceAs(actorRef)) {
        long long cached = (long long)slot->travelState;  // src: GUESS (medium)
        if (!cached) {
            long long newObj = 0;  // src: GUESS (medium)
            Opaque_14048efa0_mgr* mgr = (Opaque_14048efa0_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
            u64 fac = BSTScatterTable_Lookup_5d070((char*)mgr, &BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (low)
            if (fac) {
                newObj = (long long)((BSTDerivedCreator*)fac)->CreateImpl();
            }
            *(long long*)&slot->travelState = newObj;
            BGSProcedureTravelExecState_Init((void*)newObj, handler);
            cached = (long long)slot->travelState;
            if (!cached)
                return;
        }
        BGSProcedureTravelExecState_Process(cached, arContext, 0);
    }
}

// sub_140490fe0  name: BGSProcedureUseMagic::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureUseMagic@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureUseMagic)
// BGSProcedureUseMagic scalar deleting destructor: set vptr, base dtor, optional sized delete.
BGSProcedureUseMagic* BGSProcedureUseMagic::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140490fe0);
    *((void**)this) = BGSProcedureUseMagic_vftable;
    this->Destruct();
    // bit 0 requests freeing the object with its 0x38-byte size
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}
