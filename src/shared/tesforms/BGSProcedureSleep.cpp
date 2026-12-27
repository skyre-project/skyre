// BGSProcedureSleep: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureSleep.h
#include "types/NiRefObject.h"
#include "types/IBSTCreator.h"
#include "types/IAITarget.h"
#include "types/Struct_1404865c0.h"
#include "types/TESObjectCELL.h"
#include <stdint.h>
#include "types/BGSProcedureSitSleepExecState.h"
#include "types/BGSProcedureSleep.h"
#include <windows.h>
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/BGSVisitProceduresInitActorLocation.h"
#include "skd_ints.h"
#include "types/Struct_14045c9f0.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/BGSProcessContext.h"

namespace {
}

namespace {
// Struct_140486670_arContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140486670_arContext {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
}

namespace {
// Struct_140486700_tlsBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140486700_tlsBase {
    unsigned char _pad_0[0x2A08];
    unsigned int unk2A08;  // 2A08
};
}

namespace {
// Struct_140486200_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140486200_p {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
};
static_assert(sizeof(Struct_140486200_p) == 0x2C, "Struct_140486200_p layout");
}

namespace {
// Struct_1404865c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404865c0_unk00 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1404865c0_unk00) == 0x18, "Struct_1404865c0_unk00 layout");
}

// Opaque_140486190_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140486190_manager;

// Opaque_140486200_raw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140486200_raw;

// Opaque_140486200_resolver: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140486200_resolver;

// Opaque_1404865c0_fetched: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404865c0_fetched;

namespace {
// Struct_140486200_deref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140486200_deref {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140486200_deref) == 0x8, "Struct_140486200_deref layout");
}

namespace {
// Struct_140486610_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140486610_inner {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140486610_inner) == 0x18, "Struct_140486610_inner layout");
}

namespace {
// Struct_140486200_ctxPair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140486200_ctxPair {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140486200_ctxPair) == 0x28, "Struct_140486200_ctxPair layout");
}
typedef uint64_t u64;
extern "C" void* sub_14045adc0(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" char DAT_1431ec960[];
extern "C" unsigned* TESObjectREFR_GetMarkerUser(TESObjectREFR* self, unsigned* out, unsigned a, unsigned char flag);  // 1402ff140
extern "C" unsigned int TESObjectREFR_GetFirstFreeMarkerIndex(TESObjectREFR* param_1, long long param_2, char param_3);  // 1402ff700
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" unsigned char Actor_PutActorInChairBedQuick(char* a1, TESObjectREFR* a2, unsigned int a3);  // 140678b10
extern "C" void AIProcess_SetFurniture(char* a, char* b, char* c);  // 140726fe0
extern "C" unsigned int* AIProcess_GetOccupiedFurniture(AIProcess* self, unsigned int* out);  // 140725300
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(char* self, char* actor, unsigned int flags, unsigned int* out, unsigned int arg5);  // 1407246a0
extern "C" unsigned int DAT_14219e55c;
extern "C" char DAT_1421a4280[];
struct Struct_14044bcd0;
namespace {

struct HandleEntry {
    unsigned int bits;
    unsigned int pad;
    char* refObj;
};

struct RefGuard {
    char* p;

    __forceinline RefGuard() : p(nullptr) {}

    __forceinline ~RefGuard() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }

    __forceinline void reset(char* next) {
        if (p != next) {
            char* old = p;
            if (next) {
                _InterlockedIncrement((volatile long*)(next + 0x28));
            }
            p = next;
            if (old) {
                char* ref = old + 0x20;
                if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                    ((NiRefObject*)ref)->DeleteThis();
                }
            }
        }
    }

    __forceinline void clear() {
        if (p) {
            char* old = p;
            p = nullptr;
            char* ref = old + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

}
extern "C" long long BGSProcedureBase_ParameterArray_GetParam(char* self, unsigned index, Struct_14044bcd0* ctx);  // 14045c380
extern "C" void BGSVisitProceduresInitActorLocation_SetInitialTarget(char* a, char* b);  // 1404964f0
extern "C" long long BGSProcedureSitSleepExecState_ProcessHigh(void* a, void* b);  // 140486dd0
extern "C" long long BGSProcedureSitSleepExecState_ProcessLow(void* a, void* b);  // 1404871b0
extern "C" char DAT_1418d08a8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_140486700_creatorBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140486700_creatorBase;
// Opaque_140486700_registrar: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140486700_registrar;
extern "C" char DAT_1418a80d0[];
extern "C" char DAT_1431ec958[];
extern "C" int DAT_1431ec96c;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1420b1cf8;
extern "C" char DAT_1418d0b08[];
extern "C" void sub_14178ba30(void);
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(Struct_14045c9f0* param_1, clib::BSFixedString* param_2, long long* param_3);
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
struct BSStringPool__Entry;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

// sub_140486190  name: BGSProcedureSleep::CreateExecState  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of IProcedure; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
uint64_t BGSProcedureSleep::GetDefaultObject() {
    SKD_FN(140486190);
    Opaque_140486190_manager* manager = (Opaque_140486190_manager*)sub_14045adc0();  // src: GUESS (low) (singleton fetched first, passed as lookup owner)
    u64 result = BSTScatterTable_Lookup_5d070((char*)manager, (u64*)BGSTypedItem_BGSProcedureSitSleepExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (low) (keyed lookup result)
    if (result)
        return (unsigned long long)((IBSTCreator*)result)->CreateImpl();  // vtable slot 1 on the lookup result
    return result;
}

// sub_1404861d0  name: BGSProcedureSleep::ValidateExecState  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of IProcedure; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_1404861d0: calls vtable slot +0x28 on a2, compares *result against DAT_1431ec960.
bool BGSProcedureSleep::ValidateExecState(BGSProcedureSitSleepExecState* arState /* name src: FO4_PDB */) {
    SKD_FN(1404861d0);
    s64* value = (s64*)((void* (*)(void*))(*(const BGSProcedureSitSleepExecState_vtbl**)(arState))->vf5)(arState);  // src: GUESS (low)
    return *value == (*(long long*)&BGSTypedItem_BGSProcedureSitSleepExecState_IProcedureTreeExecState_TypeName);
}

// sub_140486200  name: BGSProcedureSleep::InitActorAnimPose  // src: LE_MAP (?InitActorAnimPose@BGSProcedureSleep@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xb of BGSProcedureSleep)
// sub_140486200: resolves and dispatches a package/movement target reference handle
void BGSProcedureSleep::InitActorAnimPose(char*** arContext /* name src: FO4_PDB */) {
    SKD_FN(140486200);
    Struct_140486200_ctxPair* ctxPair = (Struct_140486200_ctxPair*)arContext[1];  // src: GUESS (low)
    Opaque_140486200_resolver* resolver = (Opaque_140486200_resolver*)ctxPair->unk08;  // src: GUESS (low)
    if (!resolver) {
        this->InitExecState();
        resolver = (Opaque_140486200_resolver*)ctxPair->unk08;
    }

    Struct_140486200_deref* deref = (Struct_140486200_deref*)*arContext;
    Actor* actor = (Actor*)(deref->unk00);  // src: GUESS (medium)
    AIProcess* process = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium)
    if (!resolver) {
        return;
    }
    if (actor->IsPathing() || !process) {
        return;
    }

    char* ctx[2];
    ctx[0] = (char*)actor;
    ctx[1] = (*arContext)[1];

    unsigned int handle;
    (*(void (**)(char*, unsigned int*, char**))(*(uintptr_t*)ctxPair->unk08 + 0x20))((char*)ctxPair->unk08, &handle, ctx);

    RefGuard ref;
    for (unsigned int i = handle;; handle = i) {
        if (i != 0) {
            unsigned int idx = i & 0xFFFFF;
            unsigned int seq = i & 0x3F00000;
            HandleEntry* entry = &((HandleEntry*)BSPointerHandleManager_5_HandleEntries)[idx];
            Opaque_140486200_raw* raw = (Opaque_140486200_raw*)(entry->refObj ? (entry->refObj - 0x20) : nullptr);
            ref.reset((char*)raw);
            if ((entry->bits & 0x4000000) == 0 ||
                (entry->bits & 0x3F00000) != seq ||
                (((Struct_140486200_p*)ref.p)->unk28 >> 11) != idx) {
                handle = 0;
                ref.clear();
            }
        } else {
            ref.clear();
        }

        unsigned char hasNext = ((IAITarget*)ctxPair->unk08)->GetHasFurtherTargets();  // src: GUESS (low)
        TESObjectREFR* refr = (TESObjectREFR*)(ref.p);  // src: GUESS (medium)
        if (refr && TESObjectREFR_IsFurniture_ffa40((char*)refr) && refr->IsSameBaseObject((long long*)actor, 0)) {
            TESObjectCELL* cell = refr->parentCell;  // src: GUESS (medium)
            if (!refr->Get3D2() &&
                (!cell || cell->cellState < 2u)) {
                unsigned int tmp1 = handle;
                AIProcess_SetFurniture((char*)process, (char*)actor, (char*)&tmp1);
                unsigned int tmp2 = handle;
                process->SetTarget(actor, &tmp2);
                unsigned int tmp3 = BSUntypedPointerHandle_16_10_hNull;
                unsigned int flags = (ctxPair->unk20 != 0) ? 7u : 3u;
                SitSleepIdleHandlerHelper_SetActorSitSleepState((char*)actor->currentProcess, (char*)actor, flags, &tmp3, 0xFFFFFFFF);
                return;
            }

            unsigned int hCheck;
            unsigned int cellCheck;
            unsigned int refCell;
            unsigned int resultFlag;  // src: GUESS (low)
            if (*AIProcess_GetOccupiedFurniture(process, &hCheck) == handle &&
                (cellCheck = *((Actor*)actor)->GetActorHandle(&cellCheck),
                 *TESObjectREFR_GetMarkerUser(refr, &refCell, process->GetCurrentFurnitureMarkerID(), 0) == cellCheck)) {
                resultFlag = process->GetCurrentFurnitureMarkerID();
            } else {
                resultFlag = TESObjectREFR_GetFirstFreeMarkerIndex(refr, (long long)(**arContext), 1);
            }

            if (resultFlag != 0xFFFFFFFF) {
                unsigned int tmp1 = handle;
                AIProcess_SetFurniture((char*)process, (char*)actor, (char*)&tmp1);
                unsigned int tmp2 = handle;
                process->SetTarget(actor, &tmp2);
                Actor_PutActorInChairBedQuick((char*)actor, refr, resultFlag);
                return;
            }
        }

        if (!hasNext) {
            BGSProcessContext_SetNodeFailed((char*)arContext);
            return;
        }

        (*(void (**)(char*))(*(uintptr_t*)ctxPair->unk08 + 0x48))((char*)ctxPair->unk08);
        unsigned int nextHandle;
        i = *(*(unsigned int* (**)(char*, unsigned int*, char**))(*(uintptr_t*)ctxPair->unk08 + 0x20))(
            (char*)ctxPair->unk08, &nextHandle, ctx);
    }
}

// sub_1404865c0  name: BGSProcedureSleep::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureSleep@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureSleep)
// sub_1404865c0: if obj->[+8] empty, fetch via sub_14045c380(a1+8, 0, a2->vt[+0x10]) and set [+8]=r-8 (or 0), flag [+0x20]=1
void BGSProcedureSleep::InitExecState(Struct_1404865c0* arContext /* name src: FO4_PDB */) {
    SKD_FN(1404865c0);
    Struct_140486200_ctxPair* state = (Struct_140486200_ctxPair*)arContext->execState;  // src: GUESS (medium) (inner object pointer taken from ctx[1])
    if (state->unk08 == 0) {
        Opaque_1404865c0_fetched* fetched = (Opaque_1404865c0_fetched*)BGSProcedureBase_ParameterArray_GetParam((char*)(&this->parameters), 0, (Struct_14044bcd0*)((Struct_1404865c0_unk00*)arContext->unk00)->unk10);  // src: GUESS (medium) (result of fetch call)
        if (fetched) {
            state->unk20 = 1;
            state->unk08 = (char*)fetched - 0x8;
        } else {
            state->unk08 = 0;
            state->unk20 = 1;
        }
    }
}

// sub_140486610  name: BGSProcedureSleep::InitActorLocation  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of IProcedure; 16 of 16 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140486610: forwards to sub_1404964f0(a3, result-8) when sub_14045c380 returns neither 0 nor 8.
char* BGSProcedureSleep::InitActorLocation(void** arContext /* name src: FO4_PDB */, BGSVisitProceduresInitActorLocation* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(140486610);
    Struct_140486610_inner* inner = (Struct_140486610_inner*)*arContext;  // src: GUESS (low)
    char* found = (char*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 0, (Struct_14044bcd0*)inner->unk10);  // src: GUESS (medium)
    if (found) {
        char* base = found - 8;  // src: GUESS (low)
        if (base) {
            BGSVisitProceduresInitActorLocation_SetInitialTarget((char*)arVisitor, base);
            return found;  // src: GUESS (low)
        }
    }
    return found;  // src: GUESS (low)
}

// sub_140486670  name: BGSProcedureSleep::Process  // src: LE_MAP (?Process@BGSProcedureSleep@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureSleep)
// Conditional slot init, then dispatch on sub_1406af250 result (0..1 -> sub_140486dd0, 2..3 -> sub_1404871b0).
long long BGSProcedureSleep::Process(long long* arContext /* name src: FO4_PDB */) {
    SKD_FN(140486670);
    BGSProcedureSitSleepExecState* slot = (BGSProcedureSitSleepExecState*)((BGSProcessContext*)arContext)->execState;  // src: GUESS (low)
    if (!slot->furniture) {
        long long initResult = BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters.data, 0, (Struct_14044bcd0*)((Struct_140486670_arContext*)(*arContext))->unk10);  // src: GUESS (low)
        if (initResult)
            initResult -= 8;
        *(long long*)&slot->furniture = initResult;
        slot->sleep = 1;
    }
    long long ret = *arContext;  // src: GUESS (low)
    Actor* actor = (Actor*)(*(long long*)ret);  // src: GUESS (medium)
    if (actor->currentProcess) {
        int kind = actor->GetProcessLevel();  // src: GUESS (medium)
        if (kind >= 0) {
            if (kind <= 1)
                return BGSProcedureSitSleepExecState_ProcessHigh(slot, arContext);
            else if (kind <= 3)
                return BGSProcedureSitSleepExecState_ProcessLow(slot, arContext);
        }
        ret = kind;
    }
    return ret;  // src: GUESS (low)
}

// sub_140487cf0  name: BGSProcedureSleep::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureSleep@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureSleep)
// BGSProcedureSleep scalar deleting destructor: set vtable, base dtor, conditional delete(size 0x38).
BGSProcedureSleep* BGSProcedureSleep::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140487cf0);
    *((void**)this) = BGSProcedureSleep_vftable;
    this->Destruct();
    // bit 0 set: free the object after the base destructor runs
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140486700  name: BGSProcedureSleep::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureSleep@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// static
long long BGSProcedureSleep::InitSDM() {
    SKD_FN(140486700);
    try {
        char* fixedName;  // src: GUESS (medium)
        Opaque_140486700_registrar* registrar;  // src: GUESS (low)
        char* fixedStr;  // src: GUESS (medium)
        unsigned int loadedGen;  // src: GUESS (low)
        char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium)
        fixedStr = (char*)BSFixedString_ctor_b0f90(&fixedName, str_Sleep);
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureSleepParamTypes_ProcedureTypeName, fixedStr);
        BSFixedString_Release((clib::BSFixedString*)&fixedName);
        // Per-thread slot lookup; the 0x2A08 field is read as a generation counter.
        loadedGen = ((Struct_140486700_tlsBase*)(*ARRAY_ELEMENT(char*, tlsBase, g_tls_index)))->unk2A08;
        // Double-checked init: only the thread that flips the guard from -1 registers the creator.
        if (BGSProcedureSleep_InitSDM_guard > (int)loadedGen) {
            crt_Init_thread_header(&BGSProcedureSleep_InitSDM_guard);
            if (BGSProcedureSleep_InitSDM_guard == -1) {
                registrar = (Opaque_140486700_registrar*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_27;
                Opaque_140486700_creatorBase* creatorBase = (Opaque_140486700_creatorBase*)((char*)ProcedureFactory_GetSingleton() + 8);  // src: GUESS (low)
                ((unsigned long long (*)(long long, long long*, long long*, void*))BSTScatterTable_InsertOrAssign_5c9f0)(
                    (long long)creatorBase, (long long*)BGSProcedureTyped_BGSProcedureBase_kProcedureSleepParamTypes_ProcedureTypeName, (long long*)&registrar, &fixedName);
                g_AutoRegisterFactory_BSFixedString_IProcedure_256_27 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_26;
                crt_atexit(sub_14178ba30);
                crt_Init_thread_footer(&BGSProcedureSleep_InitSDM_guard);
                return loadedGen;
            }
        }
        return loadedGen;
    } catch (...) {
        throw;
    }
}
