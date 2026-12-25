// BGSProcedureActivate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureActivate.h
#include "types/Struct_14045f000.h"
#include "types/IAITarget.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/BGSProcedureActivateExecState.h"
#include "types/BGSProcedureActivate.h"
#include "types/BGSVisitProceduresInitActorLocation.h"
#include "types/Struct_14045c9f0.h"
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14045ef20_keyBase: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_14045ef20_keyBase {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
};
}

namespace {
// Struct_14045ef20_keyBase2: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14045ef20_keyBase2 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
}

namespace {
// Struct_14045ef20_arContext: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045ef20_arContext {
    unsigned char _pad_0[0x8];
    char* execState;  // 08  // src: FO4_PDB (confidence: medium) (BGSProcessContext::rExecState)
};
static_assert(sizeof(Struct_14045ef20_arContext) == 0x10, "Struct_14045ef20_arContext layout");
}

namespace {
// Struct_14045ef20_callResult: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045ef20_callResult {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_14045ef20_callResult) == 0x14, "Struct_14045ef20_callResult layout");
}

namespace {
// Struct_14045f000_link: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14045f000_link {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_14045f000_link) == 0x20, "Struct_14045f000_link layout");
}
extern "C" __int64 BGSProcedureBase_ParameterArray_GetParam(void* self, unsigned int flag, void* key);  // 14045c380
extern "C" __int64 BGSProcedureActivateExecState_SetLocationFromTarget(void* self, void* arg);  // 1404612e0
extern "C" __int64 BGSVisitProceduresInitActorLocation_SetInitialLocation(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 1404964b0
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" int Actor_GetProcessLevel_af250(char* a);  // 1406af250
extern "C" long long sub_14045f920(char* a, char* b);
extern "C" long long BGSProcedureActivateExecState_ProcessLow(char* a, char* b);  // 140460f40
extern "C" char DAT_1418c97a8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_14045f160_factoryPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045f160_factoryPtr;
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(long long param_1, long long* param_2, long long* param_3);  // 14045c9f0
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** p);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void StaticObject_AtExitDtor_8b490(void);  // 14178b490
extern "C" char DAT_1431ec698[];
extern "C" int DAT_1431ec6a8;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1420b1170;
extern "C" char DAT_1418c99a8[];

// sub_14045ef20  name: BGSProcedureActivate::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureActivate@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureActivate)
// Lazy-resolve the cached lookup entry (cacheEntry) for the key at *lookupCtx; returns last callee result.
__int64 BGSProcedureActivate::InitExecState(void* arContext /* name src: FO4_PDB */) {
    SKD_FN(14045ef20);
    __int64* keyBase = *(__int64**)arContext;  // src: GUESS (medium)
    BGSProcedureActivateExecState* cacheEntry = (BGSProcedureActivateExecState*)((Struct_14045ef20_arContext*)arContext)->execState;  // src: GUESS (medium)
    __int64 keyPair[2];  // src: GUESS (medium)
    __int64 callResult;  // src: GUESS (high)
    __int64 cachedObj;  // src: GUESS (medium)

    keyPair[0] = keyBase[0];
    keyPair[1] = ((Struct_14045ef20_keyBase*)keyBase)->unk08;
    cachedObj = (long long)cacheEntry->activateItem;
    if (!cachedObj) {
        callResult = BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 0, (void*)((Struct_14045ef20_keyBase*)keyBase)->unk10);  // src: GUESS (low)
        if (callResult)
            cachedObj = callResult - 8;
        else
            cachedObj = 0;
        *(__int64*)&cacheEntry->activateItem = cachedObj;
    }
    if (!cacheEntry->activateObject && cachedObj) {
        callResult = (__int64)((IAITarget*)cachedObj)->GetAcquireType(keyPair);
        *(__int64*)&cacheEntry->activateObject = callResult;
    }
    {
        BGSAIWorldLocationRefRadius* child = cacheEntry->location;  // src: GUESS (medium)
        if (!child || (callResult = ((__int64 (*)(void*))(*(BGSAIWorldLocationRefRadius_vtbl**)child)->IsValid)(child), !(unsigned char)callResult)) {
            if (cacheEntry->activateItem)
                callResult = BGSProcedureActivateExecState_SetLocationFromTarget(cacheEntry, arContext);  // src: GUESS (low)
        }
    }
    if (cacheEntry->remainingActivateCount < 0) {
        __int64* keyBase2 = *(__int64**)arContext;  // src: GUESS (medium)
        int flagValue = 1;  // src: GUESS (medium)
        callResult = BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 1u, (void*)((Struct_14045ef20_keyBase2*)keyBase2)->unk10);  // src: GUESS (low)
        if (callResult)
            flagValue = ((Struct_14045ef20_callResult*)callResult)->unk10;
        cacheEntry->remainingActivateCount = flagValue;
    }
    return callResult;  // src: GUESS (low)
}

// sub_14045f000  name: BGSProcedureActivate::InitActorLocation  // src: LE_MAP (?InitActorLocation@BGSProcedureActivate@@UBEXAAVBGSProcessContext@@AAVBGSVisitProceduresInitActorLocation@@@Z, matched by vtable slot 0xa of BGSProcedureActivate)
// sub_14045f000: cloned from sub_1404838c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14045f000: dispatch on a2->+8->+0x18 virtual check, then vtbl+0x48 or sub_1404964b0.
__int64 BGSProcedureActivate::InitActorLocation(Struct_14045f000* arContext /* name src: FO4_PDB */, BGSVisitProceduresInitActorLocation* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(14045f000);
    // target+8 holds a link object whose +0x18 slot is checked first
    Struct_14045f000_link* link = (Struct_14045f000_link*)arContext->execState;  // src: GUESS (low)
    BGSAIWorldLocationRefRadius* primary = (BGSAIWorldLocationRefRadius*)link->unk18;  // src: GUESS (low) [retyped primary -> BGSAIWorldLocationRefRadius: GUESS (confidence: medium), read off the code]
    __int64 outcome = 0;  // src: GUESS (low)
    if (!primary || (outcome = primary->IsValid(), !(unsigned char)outcome))
        outcome = ((__int64 (*)(void*, void*))(*(const BGSProcedureActivate_vtbl**)this)->InitExecState)(this, arContext);
    BGSAIWorldLocationRefRadius* secondary = (BGSAIWorldLocationRefRadius*)link->unk18;  // src: GUESS (low) [retyped secondary -> BGSAIWorldLocationRefRadius: GUESS (confidence: medium), read off the code]
    if (secondary) {
        outcome = secondary->IsValid();
        if ((unsigned char)outcome)
            return BGSVisitProceduresInitActorLocation_SetInitialLocation(arVisitor, link->unk18);
    }
    return outcome;  // src: GUESS (low)
}

// sub_14045f080  name: BGSProcedureActivate::Process  // src: LE_MAP (?Process@BGSProcedureActivate@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureActivate)
// Dispatches on a2's child object (v2) after validating three slots and a virtual check; routes to sub_14045f920/sub_140460f40 by sub_1406af250 result.
long long BGSProcedureActivate::Process(char* arContext /* name src: FO4_PDB */) {
    SKD_FN(14045f080);
    BGSProcedureActivateExecState* state = (BGSProcedureActivateExecState*)((Struct_14045ef20_arContext*)arContext)->execState;  // src: GUESS (medium)
    // It knows what to use and where that is. Not so for a new state, or one that has just been loaded: then it is set up first.
    const auto isReady = [state] {
        return state->activateItem && state->activateObject && state->location &&
               ((unsigned char (*)(void*))(*(BGSAIWorldLocationRefRadius_vtbl**)state->location)->IsValid)(state->location);
    };
    if (!isReady())
        ((void (*)(void*, void*))(*(const BGSProcedureActivate_vtbl**)this)->InitExecState)(this, arContext);
    if (!isReady()) {
        BGSProcessContext_SetNodeFailed(arContext);
        return 0;
    }
    const int processLevel = Actor_GetProcessLevel_af250(*(char**)*(char**)arContext);  // 0 high .. 3 low; negative: none
    if (processLevel < 0)
        return processLevel;
    if (processLevel <= 1)
        return sub_14045f920((char*)state, arContext);
    if (processLevel <= 3)
        return BGSProcedureActivateExecState_ProcessLow((char*)state, arContext);
    return processLevel;
}

// sub_1404618b0  name: BGSProcedureActivate::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureActivate@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureActivate)
// BGSProcedureActivate scalar deleting dtor: set vtable, base dtor, optional free(0x38) when flags&1.
BGSProcedureActivate* BGSProcedureActivate::DeletingDtor(unsigned int flags) {
    SKD_FN(1404618b0);
    *((void**)this) = BGSProcedureActivate_vftable;
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14045f160  name: BGSProcedureActivate::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureActivate@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_14045f160: one-time BGSProcedureActivate factory registration with atexit teardown (TLS-indexed check).
// static
long long BGSProcedureActivate::InitSDM() {
    SKD_FN(14045f160);
    try {
        unsigned long long actionName;  // src: GUESS (medium) BSFixedString storage for "Activate"
        Opaque_14045f160_factoryPtr* factoryPtr;  // src: GUESS (low) vtable-pointer argument passed to the factory insert
        char* activateStr = (char*)BSFixedString_ctor_b0f90((char**)&actionName, "Activate");  // src: GUESS (medium) BSFixedString data pointer
        BSFixedString_MoveAssign(BGSProcedureTyped_kProcedureActivateParamTypes_ProcedureTypeName, activateStr);  // append "Activate" to the global name buffer
        BSFixedString_Release((char**)&actionName);  // release temporary BSFixedString
        long long threadSlot = *(unsigned int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08);  // src: GUESS (low) per-thread slot value
        if (BGSProcedureActivate_InitSDM_guard > (int)threadSlot) {
            crt_Init_thread_header(&BGSProcedureActivate_InitSDM_guard);  // enter guard before one-time init
            if (BGSProcedureActivate_InitSDM_guard == -1) {
                factoryPtr = (Opaque_14045f160_factoryPtr*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_3;
                Struct_14045c9f0* factoryObj = (Struct_14045c9f0*)((char*)ProcedureFactory_GetSingleton() + 8);  // src: GUESS (low) factory object, +8 subobject
                BSTScatterTable_InsertOrAssign_5c9f0((long long)factoryObj, (long long*)BGSProcedureTyped_kProcedureActivateParamTypes_ProcedureTypeName, (long long*)&factoryPtr);
                g_AutoRegisterFactory_BSFixedString_IProcedure_256_3 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_3;
                crt_atexit(StaticObject_AtExitDtor_8b490);  // register atexit teardown
                crt_Init_thread_footer(&BGSProcedureActivate_InitSDM_guard);  // leave guard, init done
                return threadSlot;  // src: GUESS (low)
            }
        }
        return threadSlot;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
