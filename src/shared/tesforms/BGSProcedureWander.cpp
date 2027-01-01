// BGSProcedureWander: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureWander.h
#include "types/ProcedureFactory.h"
#include "types/BGSPackageDataList.h"
#include "types/BGSProcedureFleeExecState.h"
#include "types/BGSProcessContext.h"
#include "types/Struct_140494b80.h"
#include "types/Struct_140494aa0.h"
#include "types/IAIWorldLocation.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/BGSProcedureWanderExecState.h"
#include "types/BGSProcedureWander.h"
#include "types/BGSVisitProceduresInitActorLocation.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140494c00_arContext: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140494c00_arContext {
    unsigned char _pad_0[0x10];
    void* parameterContext;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140494aa0_unk00_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140494aa0_unk00_v {
    unsigned char _pad_0[0x10];
    long long parameterContext;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140494aa0_unk00_v) == 0x18, "Struct_140494aa0_unk00_v layout");
}

namespace {
// Struct_140494c00_state_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140494c00_state_2 {
    unsigned char _pad_0[0x14];
    float minWanderDistance;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char preferredTrisOnly;  // 20  src: GUESS (low)
    unsigned char _pad_21[0x3];
};
static_assert(sizeof(Struct_140494c00_state_2) == 0x24, "Struct_140494c00_state_2 layout");
}

namespace {
// Struct_140494aa0_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140494aa0_ret {
    unsigned char _pad_0[0xF8];
    long long currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140494aa0_ret) == 0x100, "Struct_140494aa0_ret layout");
}

namespace {
// Struct_140494aa0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140494aa0_unk00 {
    unsigned char _pad_0[0x34];
    int processLevel;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140494aa0_unk00) == 0x38, "Struct_140494aa0_unk00 layout");
}

namespace {
// Struct_140494aa0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140494aa0_entry {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140494aa0_entry) == 0x10, "Struct_140494aa0_entry layout");
}

namespace {
// Struct_140494c00_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140494c00_found {
    unsigned char _pad_0[0x10];
    float minDistance;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140494c00_found) == 0x18, "Struct_140494c00_found layout");
}

namespace {
// Struct_140494b80_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140494b80_inner {
    unsigned char _pad_0[0x8];
    void* location;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140494b80_inner) == 0x10, "Struct_140494b80_inner layout");
}

namespace {
// Struct_140494c00_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140494c00_state {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x4];
    float unk14;  // 14
    unsigned char _pad_18[0x8];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140494c00_state) == 0x28, "Struct_140494c00_state layout");
}
extern "C" long long BGSProcedureBase_ParameterArray_GetParam(void* self, unsigned index, BGSPackageDataList* ctx);  // 14045c380
extern "C" __int64 BGSProcedureWanderExecState_ProcessHigh(void* a, void* b, bool c);  // 140495370
extern "C" __int64 BGSProcedureWanderExecState_ProcessLow(void* a, void* b, bool c);  // 140495d10
extern "C" long long BGSVisitProceduresInitActorLocation_SetInitialLocation(long long, long long);  // 1404964b0
extern "C" float DAT_14209fb48;
extern "C" char DAT_1418d2c08[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_140494cd0_factoryEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140494cd0_factoryEntry;
namespace {
// Struct_140494cd0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140494cd0_tlsBlock {
    unsigned char _pad_0[0x2A08];
    unsigned int tlsCount;  // 2A08  src: GUESS (low)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140494cd0_tlsBlock) == 0x2A10, "Struct_140494cd0_tlsBlock layout");
}
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(long long self, long long* key, long long* value);  // 14045c9f0
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_AutoRegisterFactory_8bbf0(void);  // 14178bbf0
extern "C" char DAT_1431eca30[];
extern "C" int DAT_1431eca40;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1420b22c0;
extern "C" char DAT_1418d2e08[];

// sub_140494aa0  name: BGSProcedureWander::Process  // src: LE_MAP (?Process@BGSProcedureWander@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureWander)
// sub_140494aa0: dispatch on the target object's state via vtable checks, forwarding to sub_140495d10 / sub_140495370.
__int64 BGSProcedureWander::Process(Struct_140494aa0* arContext /* name src: FO4_PDB */) {
    SKD_FN(140494aa0);
    BGSProcedureWanderExecState* inner = (BGSProcedureWanderExecState*)arContext->unk08;  // src: GUESS (medium)
    Struct_140494aa0_entry* entry = (Struct_140494aa0_entry*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 2u, (BGSPackageDataList*)((Struct_140494aa0_unk00_v*)arContext->processParams)->parameterContext);  // src: GUESS (medium)
    bool flag;  // src: GUESS (medium)
    if (entry)
        flag = ((entry->flags) >> 1) & 1;
    else
        flag = 0;
    IAIWorldLocation* child = inner->location;  // src: GUESS (medium)
    __int64 ret;  // src: GUESS (medium)
    // child's predicate gates both branches; re-read after the first call may change it
    if ((child && ((unsigned char (*)(__int64))(*(IAIWorldLocation_vtbl**)child)->IsValid)((__int64)child)) || ((ret = ((__int64 (*)(void*, void*))(*(const BGSProcedureWander_vtbl**)this)->InitExecState)(this, arContext)),
                                                                                                                (child = inner->location) != 0 &&
                                                                                                                    (ret = ((unsigned char (*)(__int64))(*(IAIWorldLocation_vtbl**)child)->IsValid)((__int64)child), (unsigned char)ret))) {
        ret = *(long long*)arContext->processParams;
        if (((Struct_140494aa0_ret*)ret)->currentProcess) {
            int mode = ((Struct_140494aa0_unk00*)arContext->processParams)->processLevel;  // src: GUESS (medium)
            if (mode) {
                ret = (unsigned int)(mode - 1);
                if ((unsigned int)ret <= 2)
                    return BGSProcedureWanderExecState_ProcessLow(inner, arContext, flag);
            } else {
                return BGSProcedureWanderExecState_ProcessHigh(inner, arContext, flag);
            }
        }
    }
    return ret;  // src: GUESS (low)
}

namespace {
// IsReady_140494b80: vtable slot 0x12 of a target object, true when the target is ready
bool IsReady_140494b80(void* target) {
    return (*(bool (**)(void*))(*(char**)target + 0x90))(target);
}
}

namespace {
// InitExecState_140494b80: the procedure's vtable slot 0x9 (InitExecState), called with the context
void InitExecState_140494b80(BGSProcedureWander* self, void* arContext) {
    ((void (*)(void*, void*))(*(const BGSProcedureWander_vtbl**)self)->InitExecState)(self, arContext);
}
}

// sub_140494b80  name: BGSProcedureWander::InitActorLocation  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of IProcedure; the LE vtable of the class has the same number of slots and this function there; 18 of 18 other sourced functions in this slot have the name)
// sub_140494b80: dispatch via vtable on a1 (+0x48) or sub_1404964b0 when the inner object's +0x8 pointer reports true at vtbl+0x90.
// body: MUDCRAB (unmapped/support/Function_494b80.cpp)
void BGSProcedureWander::InitActorLocation(Struct_140494b80* arContext /* name src: FO4_PDB */, BGSVisitProceduresInitActorLocation* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(140494b80);
    Struct_140494b80_inner* sub = (Struct_140494b80_inner*)arContext->execState;  // src: GUESS (medium) sub-object at +0x8 of target
    // the target gates both branches; it is read again after the slot-9 call
    if (!sub->location || !IsReady_140494b80(sub->location))
        InitExecState_140494b80(this, arContext);
    if (sub->location && IsReady_140494b80(sub->location))
        BGSVisitProceduresInitActorLocation_SetInitialLocation((long long)arVisitor, (long long)sub->location);
}

// sub_140494c00  name: BGSProcedureWander::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureWander@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureWander)
// Conditional flag refresh on a node, then float field copy from lookup result (sub_140494c00).
void* BGSProcedureWander::InitExecState(void* arContext /* name src: FO4_PDB */) {
    SKD_FN(140494c00);
    BGSProcedureFleeExecState* state = (BGSProcedureFleeExecState*)((BGSProcessContext*)arContext)->execState;  // src: GUESS (low) [retyped member BGSProcessContext: GUESS (confidence: low), read off the code]
    char* child = (char*)state->location;  // src: GUESS (low)
    // Refresh the cached flag when there is no active child node.
    if (!child || !((unsigned char (*)(void*))(*(IAIWorldLocation_vtbl**)child)->IsValid)(child)) {
        this->AllocateLocation((BGSProcessContext*)arContext, 0, (s64*)&state->location);
        Struct_140494aa0_entry* entry = (Struct_140494aa0_entry*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 1u, (BGSPackageDataList*)((Struct_140494c00_arContext*)(*(char**)arContext))->parameterContext);  // src: GUESS (low)
        unsigned char flag = 0;  // src: GUESS (low)
        if (entry)
            flag = (entry->flags >> 1) & 1;
        (((Struct_140494c00_state_2*)state)->preferredTrisOnly) = flag;
    }
    float fallback = fAIWanderDefaultMinDist_value;  // src: GUESS (low)
    Struct_140494c00_found* found = (Struct_140494c00_found*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 3u, (BGSPackageDataList*)((Struct_140494c00_arContext*)(*(char**)arContext))->parameterContext);  // src: GUESS (low)
    if (found)
        (((Struct_140494c00_state_2*)state)->minWanderDistance) = found->minDistance;
    else
        (((Struct_140494c00_state_2*)state)->minWanderDistance) = fallback;
    return found;  // src: GUESS (low)
}

// sub_140496170  name: BGSProcedureWander::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureWander@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureWander)
// BGSProcedureWander scalar deleting dtor: set vtable, base dtor, optional sized free (size 0x38)
BGSProcedureWander* BGSProcedureWander::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140496170);
    *((void**)this) = BGSProcedureWander_vftable;
    this->Destruct();
    // bit 0 of the flags requests freeing the 0x38-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140494cd0  name: BGSProcedureWander::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureWander@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140494cd0: BGSProcedureWander AutoRegister static init (factory entry + atexit dtor, Init_thread guarded)
// static
void BGSProcedureWander::InitSDM() {
    SKD_FN(140494cd0);
    try {
        char* fixedStr[1];  // src: GUESS (medium) BSFixedString out-param for "Wander"
        Opaque_140494cd0_factoryEntry* factoryEntry;  // src: GUESS (medium) pointer to the static factory slot
        ProcedureFactory::CreatorMap* entry;  // src: GUESS (medium) factory object + 8 passed to registration
        char** nameStr;  // src: GUESS (medium) fixed string returned by ctor
        unsigned int tlsIndex;  // src: GUESS (medium) TLS slot index for this thread
        Struct_140494cd0_tlsBlock* tlsBlock;  // src: GUESS (medium) per-thread data block
        unsigned int tlsCount;  // src: GUESS (low) per-thread counter at +0x2a08

        // BSFixedString::ctor8 builds "Wander"
        nameStr = BSFixedString_ctor_b0f90(fixedStr, "Wander");
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureWanderParamTypes_ProcedureTypeName, (char*)nameStr);
        // BSFixedString::Release on the temporary
        BSFixedString_Release((clib::BSFixedString*)fixedStr);
        tlsIndex = g_tls_index;
        tlsBlock = (Struct_140494cd0_tlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];
        tlsCount = tlsBlock->tlsCount;
        // Init_thread guard: run registration only once
        if (BGSProcedureWander_InitSDM_guard > (int)tlsCount) {
            crt_Init_thread_header(&BGSProcedureWander_InitSDM_guard);
            if (BGSProcedureWander_InitSDM_guard == -1) {
                factoryEntry = (Opaque_140494cd0_factoryEntry*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_33;
                // ProcedureFactory::GetSingleton, then BSTScatterTable::InsertOrAssign
                entry = &((ProcedureFactory*)ProcedureFactory_GetSingleton())->creators;
                BSTScatterTable_InsertOrAssign_5c9f0((long long)entry, (long long*)BGSProcedureTyped_BGSProcedureBase_kProcedureWanderParamTypes_ProcedureTypeName, (long long*)&factoryEntry);
                g_AutoRegisterFactory_BSFixedString_IProcedure_256_33 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_32;
                crt_atexit(AtExit_AutoRegisterFactory_8bbf0);  // register atexit dtor
                crt_Init_thread_footer(&BGSProcedureWander_InitSDM_guard);
            }
        }
    } catch (...) {
        throw;
    }
}
