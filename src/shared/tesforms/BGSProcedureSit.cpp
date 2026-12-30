// BGSProcedureSit: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureSit.h
#include "types/NiRefObject.h"
#include "types/IBSTCreator.h"
#include "types/TESObjectCELL.h"
#include "types/Struct_140485e10.h"
#include "types/IAITarget.h"
#include "types/BGSProcedureSitSleepExecState.h"
#include "types/BGSProcedureSit.h"
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/BGSVisitProceduresInitActorLocation.h"
#include "skd_ints.h"
#include "types/Struct_14045c9f0.h"
#include "global_names.h"  // global names
#include "types/BGSProcessContext.h"

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140485e60_smartPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140485e60_smartPtr {
    unsigned char _pad_0[0x28];
    unsigned char handleRefCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
}

namespace {
// Struct_140486000_arContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140486000_arContext {
    unsigned char _pad_0[0x10];
    long long packageData;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140485e10_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140485e10_unk00 {
    unsigned char _pad_0[0x10];
    void* packageData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140485e10_unk00) == 0x18, "Struct_140485e10_unk00 layout");
}

namespace {
// Struct_140485e60_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140485e60_actor {
    unsigned char _pad_0[0xF8];
    long long currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140485e60_actor) == 0x100, "Struct_140485e60_actor layout");
}

namespace {
// Struct_140485a50_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140485a50_ent {
    unsigned int handleBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140485a50_ent) == 0x10, "Struct_140485a50_ent layout");
}

// Opaque_1404859e0_singleton: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404859e0_singleton;

namespace {
// Struct_140485a50_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140485a50_target {
    unsigned char _pad_0[0x44];
    unsigned char unk44;  // 44
    unsigned char _pad_45[0x3];
};
static_assert(sizeof(Struct_140485a50_target) == 0x48, "Struct_140485a50_target layout");
}

namespace {
// Struct_140485e60_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140485e60_heldRef {
    unsigned char _pad_0[0x20];
    long long handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140485e60_heldRef) == 0x28, "Struct_140485e60_heldRef layout");
}

namespace {
// Struct_140485a50_st: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140485a50_st {
    unsigned char _pad_0[0x8];
    void* furnitureTarget;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned char isAlternateMode;  // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140485a50_st) == 0x28, "Struct_140485a50_st layout");
}
// sub_1404859e0: fetch singleton via sub_14045adc0, look up DAT_1431ec960 through sub_14045d070, tail-call its vtable slot 1 if non-null.
typedef unsigned long long u64;
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" char DAT_1431ec960[];
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa60(char* a);  // 1402ffa60
struct Struct_14044bcd0;
extern "C" unsigned* AIProcess_GetOccupiedFurniture(AIProcess* self, unsigned* out);  // 140725300
extern "C" unsigned* TESObjectREFR_GetMarkerUser(char* self, unsigned* out, unsigned a, unsigned char flag);  // 1402ff140
extern "C" unsigned TESObjectREFR_GetFirstFreeMarkerIndex(char* self, char* targetRef, char p3);  // 1402ff700
extern "C" void AIProcess_SetFurniture(char* a, char* b, unsigned* c);  // 140726fe0
extern "C" unsigned char Actor_PutActorInChairBedQuick(char* self, char* target, unsigned a3);  // 140678b10
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(char* a, char* b, int c, unsigned* d, int e);  // 1407246a0
extern "C" char DAT_1421a4280[];
extern "C" unsigned DAT_14219e55c;
namespace {
inline void ReleaseRef(char* p) {
    char* rc = p + 0x20;
    int old = _InterlockedExchangeAdd((volatile long*)(rc + 8), -1);
    if (((old - 1) & 0x3ff) == 0) ((NiRefObject*)rc)->DeleteThis();
}
}
extern "C" long long BGSProcedureBase_ParameterArray_GetParam(char* self, unsigned index, Struct_14044bcd0* ctx);  // 14045c380
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void BGSVisitProceduresInitActorLocation_SetInitialTarget(char* a, char* b);  // 1404964f0
extern "C" unsigned char Actor_DoesFly(char* a);  // 140673b40
extern "C" long long Actor_SetFlyState(long long self, unsigned newState, long long param_3, long long param_4);  // 1406ae9c0
extern "C" __int64 BGSProcedureSitSleepExecState_ProcessHigh(void*, __int64*);  // 140486dd0
extern "C" __int64 BGSProcedureSitSleepExecState_ProcessLow(void*, __int64*);  // 1404871b0
extern "C" char DAT_1418d0668[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_140486090_factoryNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140486090_factoryNode;
extern "C" char DAT_1418a80e8[];
extern "C" char DAT_1418d0aa8[];
extern "C" char DAT_1431ec950[];
extern "C" int DAT_1431ec968;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1420b1cf0;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(long long self, long long* key, long long* value);  // 14045c9f0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BGSProcedureSit_StaticDtor(void);  // 14178ba20
namespace {
struct StrTmp {
    char* s;
    ~StrTmp() { BSFixedString_Release((clib::BSFixedString*)&s); }
};
}
extern "C" char vtbl_1418c8e50[];

// sub_1404859e0  name: BGSProcedureSit::CreateExecState  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of IProcedure; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_1404859e0: fetch singleton via sub_14045adc0, look up DAT_1431ec960 through sub_14045d070, tail-call its vtable slot 1 if non-null.
unsigned long long BGSProcedureSit::CreateExecState_1404859e0() {
    SKD_FN(1404859e0);
    Opaque_1404859e0_singleton* singleton = (Opaque_1404859e0_singleton*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) (singleton fetched from sub_14045adc0)
    u64 found = BSTScatterTable_Lookup_5d070((char*)singleton, (u64*)BGSTypedItem_BGSProcedureSitSleepExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium) (lookup result, used as object pointer)
    if (found)
        return (unsigned long long)((IBSTCreator*)found)->CreateImpl();  // vtable slot 1 (+0x08)
    return found;  // src: GUESS (low)
}

// sub_140485a20  name: BGSProcedureSit::ValidateExecState  // src: FO4_PDB (order: between 1404852c0 and 140485a50; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 31, here 31)
// sub_140485a20: vcall(obj,+0x28) and compare *result against global qword DAT_1431ec960
bool BGSProcedureSit::ValidateExecState(BGSProcedureSitSleepExecState* obj /* src: GUESS (low) */) {
    SKD_FN(140485a20);
    s64* result = (s64*)((void* (*)(void*))(*(const BGSProcedureSitSleepExecState_vtbl**)(obj))->vf5)(obj);  // src: GUESS (medium) virtual getter returning a pointer
    return *result == (*(long long*)&BGSTypedItem_BGSProcedureSitSleepExecState_IProcedureTreeExecState_TypeName);
}

// sub_140485a50  name: BGSProcedureSit::InitActorAnimPose  // src: LE_MAP (?InitActorAnimPose@BGSProcedureSit@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xb of BGSProcedureSit)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140485a50: package-procedure virtual (this = a1, a2 = {exec ctx, state}). Asks the state's iterator (a2[1][1]) for the next
// candidate reference handle (vslot 4 / 8 of the iterator), resolves it through the handle table into a ref-counted pointer
// (the BSPointerHandle smart pointer, inlined), and either starts the move/use (sub_140678b10 / sub_1407246a0) or advances the
// iterator until a usable target is found.
void BGSProcedureSit::InitActorAnimPose(char*** args /* src: GUESS (low) */) {
    SKD_FN(140485a50);
    Struct_140485a50_st* st = (Struct_140485a50_st*)args[1];  // state object, a2[1]
    IAITarget* it = (IAITarget*)st->furnitureTarget;
    if (!it) {
        this->InitExecState();
        it = (IAITarget*)st->furnitureTarget;
        if (!it) return;
    }
    Actor* owner = (Actor*)(**(char***)args);  // src: GUESS (low)
    AIProcess* slot = (AIProcess*)(*(char**)&owner->currentProcess);  // src: GUESS (low)
    char* ctx[2];
    ctx[0] = (char*)owner;
    ctx[1] = (*(char***)args)[1];
    unsigned h;
    it->GetObjectA(&h, ctx);

    TESObjectREFR* ref = 0;  // src: GUESS (medium) ref-counted candidate
    unsigned i = h;
    for (;;) {
        h = i;
        if (i) {
            unsigned idx = i & 0xfffff;
            unsigned gen = i & 0x3f00000;
            Struct_140485a50_ent* ent = (Struct_140485a50_ent*)(BSPointerHandleManager_5_HandleEntries + (unsigned long long)idx * 0x10);
            char* ep = ent->refObject;
            TESObjectREFR* np = (TESObjectREFR*)(ep ? ep - 0x20 : 0);
            if (ref != np) {
                TESObjectREFR* old = ref;
                if (np) _InterlockedIncrement((volatile long*)&np->_refCount);
                ref = np;
                if (old) ReleaseRef((char*)old);
            }
            if ((ent->handleBits & 0x4000000) == 0 || (ent->handleBits & 0x3f00000) != gen || (ref->_refCount >> 0xb) != idx) {
                h = 0;
                if (ref) {
                    ReleaseRef((char*)ref);
                    ref = 0;
                }
            }
        } else if (ref) {
            ReleaseRef((char*)ref);
            ref = 0;
        }
        bool more = ((IAITarget*)st->furnitureTarget)->GetHasFurtherTargets() != 0;
        if (!ref || !TESObjectREFR_IsFurniture_ffa40((char*)ref) || !ref->IsSameBaseObject((long long*)owner, 0)) goto not_usable;
        {
            TESObjectCELL* target = ref->parentCell;  // src: GUESS (low)
            if (!TESObjectREFR_IsFurniture_ffa60((char*)ref) && !ref->Get3D2() && (!target || target->cellState < 2)) {
                // usable directly
                unsigned t = h;
                AIProcess_SetFurniture((char*)slot, (char*)owner, &t);
                unsigned ownerHandle = h;
                slot->SetTarget(owner, &ownerHandle);
                unsigned inv = BSUntypedPointerHandle_16_10_hNull;
                int mode = 3;
                if (st->isAlternateMode) mode = 7;
                SitSleepIdleHandlerHelper_SetActorSitSleepState((char*)owner->currentProcess, (char*)owner, mode, &inv, -1);
                goto done;
            }
        }
        {
            unsigned tmp1, tmp2, tmp3;
            unsigned* p = AIProcess_GetOccupiedFurniture(slot, &tmp1);
            unsigned r;
            bool same = false;
            if (*p == h) {
                unsigned* userHandle = ((Actor*)owner)->GetActorHandle(&tmp2);  // src: GUESS (confidence: medium)
                unsigned markerId = slot->GetCurrentFurnitureMarkerID();  // src: GUESS (confidence: high)
                same = *TESObjectREFR_GetMarkerUser((char*)ref, &tmp3, markerId, 0) == *userHandle;
            }
            if (same) {
                r = slot->GetCurrentFurnitureMarkerID();
            } else {
                r = TESObjectREFR_GetFirstFreeMarkerIndex((char*)ref, **(char***)args, 1);
            }
            if (r != 0xffffffffu) {
                (*(void (**)(char*, int))(*(char**)&static_cast<ActorState&>(*owner) + 0xa0))((char*)&static_cast<ActorState&>(*owner), 0);
                unsigned t = h;
                AIProcess_SetFurniture((char*)slot, (char*)owner, &t);
                unsigned ownerHandle = h;
                slot->SetTarget(owner, &ownerHandle);
                Actor_PutActorInChairBedQuick((char*)owner, (char*)ref, r);
                goto done;
            }
        }
    not_usable:
        if (!more) {
            BGSProcessContext_SetNodeFailed((char*)args);
            goto done;
        }
        (*(void (**)(char*))(*(char**)st->furnitureTarget + 0x48))((char*)st->furnitureTarget);
        {
            unsigned tmp;
            i = *(unsigned*)(*(char* (**)(char*, unsigned*, char**))(*(char**)st->furnitureTarget + 0x20))((char*)st->furnitureTarget, &tmp, ctx);
        }
    }
done:
    if (ref) ReleaseRef((char*)ref);
}

// sub_140485e10  name: BGSProcedureSit::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureSit@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureSit)
// sub_140485e10: if (a2[1]->+8 == 0) { p = sub_14045c380(a1+8,0,a2[0]->+0x10); set a2[1]->+8 = p-8 (or 0), clear byte +0x20 }
void BGSProcedureSit::InitExecState(Struct_140485e10* arContext /* name src: FO4_PDB */) {
    SKD_FN(140485e10);
    Struct_140485a50_st* slot = (Struct_140485a50_st*)arContext->execState;  // src: GUESS (medium) (second element of the pair, holds a link at +8)
    if (!slot->furnitureTarget) {
        char* found = (char*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 0, (Struct_14044bcd0*)((Struct_140485e10_unk00*)arContext->unk00)->packageData);  // src: GUESS (medium) (lookup result, offset back by 8 when stored)
        if (found) {
            slot->isAlternateMode = 0;
            slot->furnitureTarget = found - 8;
        } else {
            slot->furnitureTarget = 0;
            slot->isAlternateMode = 0;
        }
    }
}

// sub_140485e60  name: BGSProcedureSit::InitActorLocation  // src: LE_MAP (?InitActorLocation@BGSProcedureSit@@UBEXAAVBGSProcessContext@@AAVBGSVisitProceduresInitActorLocation@@@Z, matched by vtable slot 0xa of BGSProcedureSit)
// Lookup via vtable/callees, invoke virtual on resolved object, then refcount-release two handles.
char BGSProcedureSit::InitActorLocation(void** ownerPair /* src: GUESS (low) */, BGSVisitProceduresInitActorLocation* outBuf /* src: GUESS (low) */) {
    SKD_FN(140485e60);
    long long status;  // src: GUESS (medium)
    char* furnitureEntry;  // src: GUESS (low)
    Struct_140485e60_actor* actor;  // src: GUESS (medium)
    long long secondaryArg;  // src: GUESS (low)
    int* smartHandle;  // src: GUESS (medium)
    Struct_140485e60_heldRef* heldRef;  // src: GUESS (low)
    Struct_140485e60_heldRef* releaseRef;  // src: GUESS (low)
    Struct_140485e60_heldRef* smartPtr;  // src: GUESS (medium)
    long long lookupOut[2];  // src: GUESS (low)
    long long callArgs[6];  // src: GUESS (low)
    int handleVal;  // src: GUESS (low)
    unsigned handleBuf;  // sub_140725300 stores a dword handle through rdx (src: GUESS (low))

    lookupOut[1] = 0xFFFFFFFFFFFFFFFELL;
    status = (long long)((TESObjectREFR*)(*(long long*)(*ownerPair)))->GetCurrent3D();
    if (!status) {
        // Resolve the furniture entry from the marker list; bail if none.
        status = BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 0, (Struct_14044bcd0*)(((long long*)(*ownerPair)))[2]);
        if (status) {
            furnitureEntry = (char*)(status - 8);
            if (status != 8) {
                BGSVisitProceduresInitActorLocation_SetInitialTarget((char*)outBuf, furnitureEntry);
                actor = (Struct_140485e60_actor*)*(long long*)(*ownerPair);
                status = Actor_DoesFly((char*)actor);
                if ((char)status) {
                    secondaryArg = (((long long*)(*ownerPair)))[1];
                    callArgs[0] = (long long)actor;
                    callArgs[1] = secondaryArg;
                    smartHandle = (int*)AIProcess_GetOccupiedFurniture((AIProcess*)actor->currentProcess, &handleBuf);  // src: GUESS (low)
                    smartPtr = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)smartHandle, (char**)&smartPtr);
                    heldRef = smartPtr;
                    if (!smartPtr || (status = ((IAITarget*)furnitureEntry)->IsValidTarget_7((void*)callArgs, (void*)smartPtr),  // class: GUESS (confidence: medium) (read, not recorded)
                                      !(char)status)) {
                        ((IAITarget*)furnitureEntry)->GetObjectA(&handleVal, callArgs);
                        lookupOut[0] = 0;
                        status = BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&handleVal, (char**)&lookupOut[0]);
                        releaseRef = (Struct_140485e60_heldRef*)lookupOut[0];
                        if (releaseRef) {
                            status = TESObjectREFR_IsFurniture_ffa60((char*)releaseRef);
                            if ((char)status)
                                status = Actor_SetFlyState((long long)actor, 5, 0, 0);
                        }
                        if (releaseRef) {
                            // Drop the reference taken by the handle lookup; destroy when count reaches zero.
                            int old = _InterlockedExchangeAdd((volatile long*)&((Struct_VATS_target*)releaseRef)->unk28[0], -1);  // src: GUESS (high)
                            if (((old - 1) & 0x3FF) == 0)
                                status = ((long long (*)(long long))(*(const NiRefObject_vtbl**)((long long)&releaseRef->handleRefObject))->DeleteThis)((long long)&releaseRef->handleRefObject);
                            heldRef = smartPtr;
                        }
                    }
                    if (heldRef) {
                        // Release the held smart pointer the same way.
                        int old2 = _InterlockedExchangeAdd((volatile long*)&((Struct_140485e60_smartPtr*)heldRef)->handleRefCount[0], -1);  // src: GUESS (high)
                        if (((old2 - 1) & 0x3FF) == 0)
                            status = ((long long (*)(long long))(*(const NiRefObject_vtbl**)((long long)&heldRef->handleRefObject))->DeleteThis)((long long)&heldRef->handleRefObject);
                    }
                }
            }
        }
    }
    return status;
}

// sub_140486000  name: BGSProcedureSit::Process  // src: LE_MAP (?Process@BGSProcedureSit@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureSit)
// Lazily initialises the cursor record at ctx[1], then dispatches on the result of sub_1406af250 to sub_140486dd0 or sub_1404871b0.
__int64 BGSProcedureSit::Process(__int64* arContext /* name src: FO4_PDB */) {
    SKD_FN(140486000);
    BGSProcedureSitSleepExecState* cursor = (BGSProcedureSitSleepExecState*)((BGSProcessContext*)arContext)->execState;  // src: GUESS (medium) (record pointer taken from ctx[1])
    __int64 lookup;  // src: GUESS (low)
    if (!cursor->furniture) {
        lookup = BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 0, (Struct_14044bcd0*)((Struct_140486000_arContext*)arContext[0])->packageData);
        if (lookup)
            lookup -= 8;
        *(long long*)&cursor->furniture = lookup;
        cursor->sleep = 0;
    }
    __int64 result = arContext[0];  // src: GUESS (low) (holds ctx[0], then the dispatch return value)
    Actor* actor = (Actor*)(*(__int64*)arContext[0]);  // src: GUESS (medium) (object dereferenced from ctx[0])
    if (actor->currentProcess) {
        result = actor->GetProcessLevel();
        if ((int)result >= 0) {
            if ((int)result <= 1) {
                return BGSProcedureSitSleepExecState_ProcessHigh(cursor, arContext);
            } else if ((int)result <= 3) {
                return BGSProcedureSitSleepExecState_ProcessLow(cursor, arContext);
            }
        }
    }
    return result;
}

// sub_140487bd0  name: BGSProcedureSit::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureSit@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureSit)
// sub_140487bd0: BGSProcedureSit scalar deleting dtor (vptr set, base dtor, optional sized free 0x38)
BGSProcedureSit* BGSProcedureSit::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140487bd0);
    *((void**)this) = BGSProcedureSit_vftable;
    this->Destruct();
    // bit 0 of flags is the "free storage" bit of a scalar deleting destructor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140486090  name: BGSProcedureSit::InitSDM  // src: FO4_PDB (?InitSDM@BGSProcedureSit@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 10.0)
// Static-init thunk: registers BGSProcedureSit factory once per TLS-gated guard, then atexit dtor.
// static
void BGSProcedureSit::InitSDM() {
    SKD_FN(140486090);
    char** strOut;  // src: GUESS (low)
    {
        StrTmp g;
        strOut = BSFixedString_ctor_b0f90(&g.s, str_Sit);
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureSitParamTypes_ProcedureTypeName, (char*)strOut);
    }
    // per-thread TLS slot value, compared against the guard
    unsigned int threadCounter = *(unsigned int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x2A08);  // src: GUESS (low)
    if (BGSProcedureSit_InitSDM_guard > (int)threadCounter) {
        crt_Init_thread_header(&BGSProcedureSit_InitSDM_guard);
        if (BGSProcedureSit_InitSDM_guard == -1) {
            Opaque_140486090_factoryNode* factoryNode = (Opaque_140486090_factoryNode*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_26;  // src: GUESS (low)
            Struct_14045c9f0* factory = (Struct_14045c9f0*)((char*)ProcedureFactory_GetSingleton() + 8);  // src: GUESS (low)
            // registers the factory entry in the procedure table
            BSTScatterTable_InsertOrAssign_5c9f0((long long)factory, (long long*)BGSProcedureTyped_BGSProcedureBase_kProcedureSitParamTypes_ProcedureTypeName, (long long*)&factoryNode);
            g_AutoRegisterFactory_BSFixedString_IProcedure_256_26 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_25;
            crt_atexit(BGSProcedureSit_StaticDtor);
            crt_Init_thread_footer(&BGSProcedureSit_InitSDM_guard);
        }
    }
}

// sub_14178ba20  name: BGSProcedureSit::StaticDtor  // src: GUESS (confidence: medium) (atexit-registered dtor for a static object; only resets its vptr to a base vtable; caller is BGSProc)
// sub_14178ba20 -- atexit destructor for the static object at DAT_1420b1cf0: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c8e50.
// static
void BGSProcedureSit::StaticDtor() {
    SKD_FN(14178ba20);
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_26 = vtbl_1418c8e50;
}
