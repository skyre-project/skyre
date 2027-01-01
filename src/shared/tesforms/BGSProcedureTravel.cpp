// BGSProcedureTravel: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTravel.h
#include "types/ProcedureFactory.h"
#include "types/BGSPackageDataList.h"
#include "types/BGSAIWorldLocation.h"
#include "types/BGSProcedureFleeExecState.h"
#include "types/BGSAIWorldLocationInteriorCell.h"
#include "types/BGSAIWorldLocationPointRadius.h"
#include "types/BGSProcessContext.h"
#include "types/Struct_140488210.h"
#include "types/Struct_140488150.h"
#include "types/IAIWorldLocation.h"
#include "types/BGSProcedureTravelExecState.h"
#include "types/Actor.h"
#include "types/BGSProcedureTravel.h"
#include "types/BGSVisitProceduresInitActorLocation.h"
#include <windows.h>
#include <intrin.h>
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140487fb0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140487fb0_a1 {
    unsigned char _pad_0[0x8];
    void* execState;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140487fb0_arContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140487fb0_arContext {
    unsigned char _pad_0[0x10];
    void* packageData;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_1404880c0_arContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404880c0_arContext {
    unsigned char _pad_0[0x10];
    void* parameterContext;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140488210_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140488210_unk00 {
    unsigned char _pad_0[0x10];
    void* packageData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140488210_unk00) == 0x18, "Struct_140488210_unk00 layout");
}

namespace {
// Struct_140488210_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140488210_unk08 {
    unsigned char _pad_0[0x8];
    void* destination;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140488210_unk08) == 0x10, "Struct_140488210_unk08 layout");
}

namespace {
// Struct_1404880c0_refData_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404880c0_refData_2 {
    unsigned char _pad_0[0x22];
    char unk22;  // 22
};
static_assert(sizeof(Struct_1404880c0_refData_2) == 0x23, "Struct_1404880c0_refData_2 layout");
}

namespace {
// Struct_140487fb0_keyEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140487fb0_keyEntry {
    unsigned char _pad_0[0x8];
    unsigned char boolFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140487fb0_keyEntry) == 0x10, "Struct_140487fb0_keyEntry layout");
}

namespace {
// Struct_1404880c0_refData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404880c0_refData {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0xA];
    char unk22;  // 22
    unsigned char _pad_23[0x5];
};
static_assert(sizeof(Struct_1404880c0_refData) == 0x28, "Struct_1404880c0_refData layout");
}

namespace {
// Struct_140488150_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140488150_inner {
    unsigned char _pad_0[0x8];
    void* innerObj;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140488150_inner) == 0x10, "Struct_140488150_inner layout");
}
extern "C" long long BGSProcedureBase_ParameterArray_GetParam(void* self, unsigned index, BGSPackageDataList* ctx);  // 14045c380
extern "C" long long BGSProcedureTravelExecState_ProcessLow(void* self, void* ctxRef, bool flag);  // 1404899c0
extern "C" long long BGSProcedureTravelExecState_ProcessHigh(void* self, void* a2, bool flag);  // 140488980
extern "C" long long BGSProcedureTravelExecState_ProcessMiddleHigh(void* self, void* processContext, bool flag);  // 1404893d0
extern "C" char DAT_14209fe30[];
extern "C" char Actor_CanUseMount(Actor* a);  // 1406acc10
extern "C" char Actor_FindHorsetoRideOnLoad(Actor* a);  // 1406abc90
extern "C" char DAT_1418d0db0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1404882b0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404882b0_tlsBlock {
    unsigned char _pad_0[0x2A08];
    unsigned int counter;  // 2A08  src: GUESS (low)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1404882b0_tlsBlock) == 0x2A10, "Struct_1404882b0_tlsBlock layout");
}
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(ProcedureFactory::CreatorMap* self, clib::BSFixedString* key, long long* value);
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
struct BSStringPool__Entry;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_AutoRegisterFactory_8ba60(void);  // 14178ba60
extern "C" char DAT_1431ec970[];
extern "C" int DAT_1431ec980;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1420b1d48;
extern "C" char DAT_1418d0fb0[];

// sub_140487fb0  name: BGSProcedureTravel::Process  // src: LE_MAP (?Process@BGSProcedureTravel@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureTravel)
// Dispatch on object kind (vfunc probes + flag lookup), then tail-call one of three handlers.
long long BGSProcedureTravel::Process(void** arContext /* name src: FO4_PDB */) {
    SKD_FN(140487fb0);
    BGSProcedureTravelExecState* auxData = (BGSProcedureTravelExecState*)((Struct_140487fb0_a1*)arContext)->execState;  // src: GUESS (low) (args[1] holds a secondary record)
    IAIWorldLocation* candidate = auxData->destination;  // src: GUESS (low) (object with vtable tested by vfunc 0x90)
    long long returnValue;  // src: GUESS (medium) (returned by vfunc probe or fallback handler)
    bool flagBit;  // src: GUESS (medium) (bit 1 of lookup entry byte 8)
    if (!candidate || (returnValue = ((bool (*)(void*))(*(IAIWorldLocation_vtbl**)candidate)->IsValid)(candidate), !returnValue))
        returnValue = ((long long (*)(void*, void**))(*(const BGSProcedureTravel_vtbl**)this)->InitExecState)(this, arContext);
    candidate = auxData->destination;
    if (candidate) {
        if (((bool (*)(void*))(*(IAIWorldLocation_vtbl**)candidate)->IsValid)(candidate)) {
            Struct_140487fb0_keyEntry* keyEntry = (Struct_140487fb0_keyEntry*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 1, (BGSPackageDataList*)((Struct_140487fb0_arContext*)arContext[0])->packageData);  // src: GUESS (low)
            if (keyEntry)
                flagBit = ((keyEntry->boolFlags >> 1) & 1) != 0;
            else
                flagBit = 0;
            returnValue = (long long)arContext[0];
            Actor* actor = (Actor*)(*(void**)arContext[0]);  // src: GUESS (medium) (actor under dispatch)
            if (actor->currentProcess) {
                int kind = actor->GetProcessLevel();  // src: GUESS (medium) (kind returned by actor probe)
                if (kind) {
                    if (kind == 1) {
                        return BGSProcedureTravelExecState_ProcessMiddleHigh(auxData, arContext, flagBit);
                    } else {
                        returnValue = (unsigned int)(kind - 2);
                        if ((unsigned int)returnValue <= 1)
                            return BGSProcedureTravelExecState_ProcessLow(auxData, arContext, flagBit);
                    }
                } else {
                    return BGSProcedureTravelExecState_ProcessHigh(auxData, arContext, flagBit);
                }
            }
        }
    }
    return returnValue;  // src: GUESS (low)
}

// sub_1404880c0  name: BGSProcedureTravel::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureTravel@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureTravel)
// sub_1404880c0: vtable-0x90 probe, then resolve via sub_14045c070/sub_14045c380 and store flag byte at +0x22
// body: MUDCRAB (skyrim/ai/BGSProcedureTravel_4880c0.cpp)
char BGSProcedureTravel::InitExecState(void* arContext /* name src: FO4_PDB */) {
    SKD_FN(1404880c0);
    BGSProcedureFleeExecState* refData = (BGSProcedureFleeExecState*)((BGSProcessContext*)arContext)->execState;  // src: GUESS (low) [retyped travelCtx -> BGSProcessContext: GUESS (confidence: low), read off the code]
    BGSAIWorldLocation* child = (BGSAIWorldLocation*)refData->location;  // src: GUESS (low)
    char flag;  // src: GUESS (medium)
    // if no child, or its vtbl+0x90 probe reports false, re-resolve and store the flag
    if (!child || (flag = child->IsValid()) == 0) {
        refData->travelExecState = this->AllocateLocation((BGSProcessContext*)arContext, 0, (s64*)&refData->location);
        void* ownerUnk10 = ((Struct_1404880c0_arContext*)(*(char**)arContext))->parameterContext;
        unsigned char* found = (unsigned char*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 2, (BGSPackageDataList*)ownerUnk10);  // src: GUESS (medium)
        if (found)
            flag = (found[8] & 2) != 0;
        else
            flag = 1;
        (((Struct_1404880c0_refData_2*)refData)->unk22) = flag;
    }
    return flag;  // src: GUESS (low)
}

// sub_140488150  name: BGSProcedureTravel::InitActorLocation  // src: LE_MAP (?InitActorLocation@BGSProcedureTravel@@UBEXAAVBGSProcessContext@@AAVBGSVisitProceduresInitActorLocation@@@Z, matched by vtable slot 0xa of BGSProcedureTravel)
// sub_140488150: conditional vtable-driven update of a3 (byte flag at +0x1C) based on a2->+8->+8 object state.
void BGSProcedureTravel::InitActorLocation(Struct_140488150* arContext /* name src: FO4_PDB */, BGSVisitProceduresInitActorLocation* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(140488150);
    Struct_140488150_inner* inner = (Struct_140488150_inner*)arContext->execState;  // src: GUESS (medium)
    IAIWorldLocation* innerObj = (IAIWorldLocation*)inner->innerObj;  // src: GUESS (medium) [retyped innerObj -> BGSAIWorldLocationPointRadius: GUESS (confidence: medium), read off the code]
    if (!innerObj || !innerObj->IsValid())
        ((void (*)(void*, void*))(*(const BGSProcedureTravel_vtbl**)this)->InitExecState)(this, arContext);
    IAIWorldLocation* innerObj2 = (IAIWorldLocation*)inner->innerObj;  // src: GUESS (medium) [retyped innerObj2 -> BGSAIWorldLocationPointRadius: GUESS (confidence: medium), read off the code]
    if (innerObj2) {
        if (innerObj2->IsValid()) {
            // Assigns the inner object into the output (ClonedPointer_Assign).
            arVisitor->SetInitialLocation((char*)inner->innerObj);
            IAIWorldLocation* obj = (IAIWorldLocation*)inner->innerObj;  // src: GUESS (medium)
            // Flag the output when the object is not in the state checked by slot 0x80, or its value at slot 0x50 exceeds the threshold.
            if (!obj->IsSpherical() ||
                ((float (*)(void*))(*(const IAIWorldLocation_vtbl**)obj)->GetRadius)(obj) > *(float*)fAIRandomizeInitialLocationMinRadius)
                *(&arVisitor->randomizeLocationInInterior) = 1;
        }
    }
}

// sub_140488210  name: BGSProcedureTravel::InitActorAnimPose  // src: LE_MAP (?InitActorAnimPose@BGSProcedureTravel@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xb of BGSProcedureTravel)
// sub_140488210: conditional vtable dispatch on a2[1][1], then flag-gated call chain via sub_14045c380/sub_1406acc10/sub_1406abc90.
char BGSProcedureTravel::InitActorAnimPose(Struct_140488210* arContext /* name src: FO4_PDB */) {
    SKD_FN(140488210);
    // ctx[1][1] is a linked object; if it is missing or its check fails, take the vtable slot 9 path
    IAIWorldLocation* link = (IAIWorldLocation*)((Struct_140488210_unk08*)arContext->unk08)->destination;  // src: GUESS (low) [retyped link -> BGSAIWorldLocationInteriorCell: GUESS (confidence: medium), read off the code]
    if (!link || !link->IsValid())
        ((void (*)(void*, void**))(*(const BGSProcedureTravel_vtbl**)this)->InitExecState)(this, (void**)arContext);
    Struct_140487fb0_keyEntry* lookup = (Struct_140487fb0_keyEntry*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 1, (BGSPackageDataList*)((Struct_140488210_unk00*)arContext->params)->packageData);  // src: GUESS (low)
    unsigned char result = 0;  // src: GUESS (medium)
    if (lookup) {
        result = lookup->boolFlags >> 1;
        if (result & 1) {
            // bit 0 set: run both checks on the object at ctx[0]
            Actor* obj = (Actor*)(*(void**)arContext->params);  // src: GUESS (medium)
            result = Actor_CanUseMount(obj);
            if (result)
                result = Actor_FindHorsetoRideOnLoad(obj);
        }
    }
    return result;
}

// sub_140489fa0  name: BGSProcedureTravel::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureTravel@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureTravel)
// sub_140489fa0: BGSProcedureTravel scalar deleting dtor (vptr set, base dtor, optional free of 0x38 bytes)
BGSProcedureTravel* BGSProcedureTravel::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140489fa0);
    // Bit 0 of flags is the delete request, so the block is freed after the base dtor runs.
    *((void**)this) = BGSProcedureTravel_vftable;
    this->Destruct();
    if ((flags & 1) != 0)
        ((void (*)(void**, unsigned))operator_delete_sized)((void**)this, 0x38);
    return this;
}

// sub_1404882b0  name: BGSProcedureTravel::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureTravel@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1404882b0: BGSProcedureTravel factory registration (thread-guarded one-time init), returns TLS-indexed counter.
// static
long long BGSProcedureTravel::InitSDM() {
    SKD_FN(1404882b0);
    try {
        char* travelName;  // src: GUESS (medium)
        long long travelArgs;  // src: GUESS (low)
        char** nameRet = BSFixedString_ctor_b0f90(&travelName, "Travel");  // src: GUESS (medium)
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureTravelParamTypes_ProcedureTypeName, (char*)nameRet);
        BSFixedString_Release((clib::BSFixedString*)&travelName);
        unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
        Struct_1404882b0_tlsBlock* tlsBlock = (Struct_1404882b0_tlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
        unsigned int counter = tlsBlock->counter;  // src: GUESS (medium)
        // Per-thread counter gates the one-time registration below.
        if (BGSProcedureTravel_InitSDM_guard > (int)counter) {
            crt_Init_thread_header(&BGSProcedureTravel_InitSDM_guard);
            if (BGSProcedureTravel_InitSDM_guard == -1) {
                travelArgs = (long long)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_28;
                char* registry = (char*)&((ProcedureFactory*)ProcedureFactory_GetSingleton())->creators;  // src: GUESS (low)
                ((unsigned long long (*)(char*, char*, long long*, void*))BSTScatterTable_InsertOrAssign_5c9f0)(
                    registry, BGSProcedureTyped_BGSProcedureBase_kProcedureTravelParamTypes_ProcedureTypeName, &travelArgs, &travelName);
                g_AutoRegisterFactory_BSFixedString_IProcedure_256_28 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_27;
                crt_atexit(AtExit_AutoRegisterFactory_8ba60);
                crt_Init_thread_footer(&BGSProcedureTravel_InitSDM_guard);
                return counter;  // src: GUESS (low)
            }
        }
        return counter;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
