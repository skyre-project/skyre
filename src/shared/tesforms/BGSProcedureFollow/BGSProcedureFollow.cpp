// BGSProcedureFollow: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureFollow.h
#include "types/IAITarget.h"
#include "types/BGSPackageDataRef.h"
#include "types/NiRefObject.h"
#include "types/Struct_14046ef90.h"
#include "types/BSTDerivedCreator.h"
#include "types/BGSProcedureFollowExecState.h"
#include "types/BGSProcedureFollow.h"
#include "types/BGSVisitProceduresInitActorLocation.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Actor.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include "types/Struct_14045c9f0.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_reset_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_reset_a0_2 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14046ea80_owner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14046ea80_owner {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_14046ee20_ctx: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14046ee20_ctx {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

namespace {
// Struct_14046ef90_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046ef90_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_14046ef90_unk08) == 0xC, "Struct_14046ef90_unk08 layout");
}

namespace {
// Struct_14046ead0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046ead0_p {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
};
static_assert(sizeof(Struct_14046ead0_p) == 0x2C, "Struct_14046ead0_p layout");
}

namespace {
// Struct_14046ef90_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046ef90_entry {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14046ef90_entry) == 0x10, "Struct_14046ef90_entry layout");
}

// Opaque_14046ea10_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046ea10_owner;

// Opaque_14046ead0_subscriber: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046ead0_subscriber;

namespace {
// Struct_14046ead0_flagSrc3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046ead0_flagSrc3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14046ead0_flagSrc3) == 0x10, "Struct_14046ead0_flagSrc3 layout");
}

namespace {
// Struct_14046ead0_srcRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046ead0_srcRef {
    unsigned char _pad_0[0xF8];
    void* unkF8;  // F8
};
static_assert(sizeof(Struct_14046ead0_srcRef) == 0x100, "Struct_14046ead0_srcRef layout");
}

namespace {
// Struct_14046ee20_propMax: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046ee20_propMax {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14046ee20_propMax) == 0x18, "Struct_14046ee20_propMax layout");
}

namespace {
// Struct_14046ead0_stateBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14046ead0_stateBlock {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x30];
    unsigned char unk3C;                // 3C
    unsigned char unk3D;                // 3D
    unsigned char _pad_3E[0x2];
};
static_assert(sizeof(Struct_14046ead0_stateBlock) == 0x40, "Struct_14046ead0_stateBlock layout");
}

namespace {
// Struct_14046ef90_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14046ef90_rec {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14046ef90_rec) == 0x10, "Struct_14046ef90_rec layout");
}
extern "C" void* sub_14045adc0(void);  // 14045adc0
extern "C" unsigned long long BSTScatterTable_Lookup_5d070(char* self, unsigned long long* keyPtr);  // 14045d070
struct Struct_14044bcd0;
extern "C" char DAT_1431ec800[];
extern "C" long long BGSProcedureBase_ParameterArray_GetParam(char* self, unsigned index, Struct_14044bcd0* ctx);  // 14045c380
extern "C" void BGSVisitProceduresInitActorLocation_SetInitialTarget(char* a, char* b);  // 1404964f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" unsigned int AIProcess_SetFollowTarget(char* a, char* b);  // 1406e9790
namespace {
struct HandleEntry {
    unsigned int flags;
    unsigned int pad;
    char* ptr;
};
}
extern "C" HandleEntry DAT_1421a4280[];
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
    __forceinline void reset(char* np) {
        if (p != np) {
            char* old = p;
            if (np) {
                _InterlockedIncrement((volatile long*)&((Struct_reset_a0_2*)np)->unk28[0]);
            }
            p = np;
            if (old) {
                char* base = old + 0x20;
                if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                    ((NiRefObject*)base)->DeleteThis();
                }
            }
        }
    }
    __forceinline void clear() {
        if (p) {
            char* old = p;
            p = nullptr;
            if (old) {
                char* base = old + 0x20;
                if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                    ((NiRefObject*)base)->DeleteThis();
                }
            }
        }
    }
};
}
extern "C" char Actor_CanUseMount(Actor* p);  // 1406acc10
extern "C" char Actor_FindHorsetoRideOnLoad(Actor* p);  // 1406abc90
extern "C" float dword_1420A0D48;
extern "C" float dword_1420A0D90;
namespace {
struct RefGuard_14046ee20 {
    char* p;  // src: GUESS (medium) (held object pointer released on scope exit)
    __forceinline RefGuard_14046ee20() : p(nullptr) {}
    __forceinline ~RefGuard_14046ee20() {
        if (p) {
            char* rcObj = p + 0x20;
            int prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418cc0d8[];
// Opaque_14046f040_factoryCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046f040_factoryCtx;
// Opaque_14046f040_followTmpAddr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046f040_followTmpAddr;
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(Struct_14045c9f0* param_1, clib::BSFixedString* param_2, long long* param_3);
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_AutoRegisterFactory_8b6e0(void);  // 14178b6e0
extern "C" char DAT_1420b1658[];
extern "C" char DAT_1418cc5d0[];
extern "C" char DAT_1431ec7f0[];
extern "C" int DAT_1431ec80c;
extern "C" unsigned DAT_14369a278;
namespace {
// Temporary "Follow" name string; its destructor is sub_140eb1100.
struct FollowTmp {
    char* p;
    ~FollowTmp() { reinterpret_cast<void (*)(FollowTmp*)>(BSFixedString_Release)(this); }
};
}

// sub_14046ea10  name: BGSProcedureFollow::CreateExecState  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of IProcedure; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_14046ea10: resolve object via sub_14045adc0/sub_14045d070; if found, tail-call vtable slot 1 on it.
void* BGSProcedureFollow::CreateExecState_14046ea10() {
    SKD_FN(14046ea10);
    Opaque_14046ea10_owner* owner = (Opaque_14046ea10_owner*)sub_14045adc0();  // src: GUESS (low)
    // lookup result is an object handle; zero means not found
    BSTDerivedCreator* found = (BSTDerivedCreator*)BSTScatterTable_Lookup_5d070((char*)owner, (unsigned long long*)BGSTypedItem_BGSProcedureFollowExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium)
    if (found)
        return found->CreateImpl();
    return found;
}

// sub_14046ea50  name: BGSProcedureFollow::ValidateExecState  // src: FO4_PDB (order: between 14046e9d0 and 14046ead0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 31, here 31)
// sub_14046ea50: calls vtbl[+0x28] on a2, returns (*result == qword_1431EC800).
bool BGSProcedureFollow::ValidateExecState(BGSProcedureFollowExecState* obj /* src: GUESS (low) */) {
    SKD_FN(14046ea50);
    s64* entry = (s64*)((void* (*)(void*))(*(const BGSProcedureFollowExecState_vtbl**)(obj))->vf5)(obj);  // src: GUESS (low)
    return *entry == (*(long long*)&BGSTypedItem_BGSProcedureFollowExecState_IProcedureTreeExecState_TypeName);
}

// sub_14046ea80  name: BGSProcedureFollow::InitActorLocation  // src: FO4_PDB (order: between 14046e9d0 and 14046ead0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 60)
char* BGSProcedureFollow::InitActorLocation(void** owner /* src: GUESS (low) */, BGSVisitProceduresInitActorLocation* out /* src: GUESS (low) */) {
    SKD_FN(14046ea80);
    char* found = (char*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 0, (Struct_14044bcd0*)((Struct_14046ea80_owner*)(*owner))->unk10);  // src: GUESS (medium)
    // found - 8 is the entry base; a found value of 8 means the base is null
    if (found) {
        if (found != (char*)8)
            return ((char* (*)(char*, char*))BGSVisitProceduresInitActorLocation_SetInitialTarget)((char*)out, found - 8);
    }
    return found;  // src: GUESS (low)
}

// sub_14046ead0  name: BGSProcedureFollow::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureFollow@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureFollow)
// sub_14046ead0: resolves a package/condition target handle and caches flags on the state block
void BGSProcedureFollow::InitExecState(void*** req /* src: GUESS (low) */) {
    SKD_FN(14046ead0);
    BGSProcedureFollowExecState* stateBlock = (BGSProcedureFollowExecState*)req[1];  // src: GUESS (medium) state block written below
    Actor* srcRef = (Actor*)req[0][0];  // src: GUESS (low) source reference
    char* searchBase = (char*)&this->parameters;  // src: GUESS (medium) base passed to lookup
    char* node = (char*)BGSProcedureBase_ParameterArray_GetParam(searchBase, 0, (Struct_14044bcd0*)req[0][2]);  // src: GUESS (low)
    if (!node) {
        BGSProcessContext_SetNodeFailed((char*)req);
        return;
    }
    char* iter = node - 8;  // src: GUESS (medium) iterator object
    if (!iter) {
        BGSProcessContext_SetNodeFailed((char*)req);
        return;
    }

    void* ctx[2];
    ctx[0] = srcRef;
    ctx[1] = req[0][1];

    unsigned int handle;  // src: GUESS (medium) out handle from iterator
    (unsigned int*)((IAITarget*)iter)->GetObjectA((void*)&handle, (void*)ctx);

    RefGuard ref;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &ref.p);

    if (!ref.p) {
        // Walk the iterator until a handle with matching sequence and type bit is found.
        while ((bool)((IAITarget*)iter)->GetHasFurtherTargets()) {  // class: GUESS (confidence: medium) (read, not recorded)
            ((IAITarget*)iter)->GetCount();  // class: GUESS (confidence: medium) (read, not recorded)
            unsigned int tmpHandle;
            unsigned int curHandle = *(unsigned int*)((IAITarget*)iter)->GetObjectA((void*)&tmpHandle, (void*)ctx);  // src: GUESS (low)
            if (curHandle) {
                unsigned int idx = curHandle & 0xFFFFF;  // src: GUESS (high) table index
                unsigned int seq = curHandle & 0x3F00000;  // src: GUESS (high) sequence bits
                HandleEntry* entry = &BSPointerHandleManager_5_HandleEntries[idx];  // src: GUESS (medium) handle table slot
                char* raw = entry->ptr;
                char* obj = raw ? (raw - 0x20) : nullptr;  // src: GUESS (medium) object behind handle
                ref.reset(obj);
                unsigned int entryFlags = entry->flags;  // src: GUESS (medium) cached slot flags
                if (_bittest((const long*)&entryFlags, 26) && (entryFlags & 0x3F00000) == seq &&
                    (((Struct_14046ead0_p*)ref.p)->unk28 >> 11) == idx) {
                    goto found;
                }
                ref.clear();
            } else {
                ref.clear();
            }
        }
        if (!ref.p) {
            BGSProcessContext_SetNodeFailed((char*)req);
            return;
        }
    }

found:
    unsigned int finalHandle = handle;
    stateBlock->targetHandle = finalHandle;
    Opaque_14046ead0_subscriber* subscriber = (Opaque_14046ead0_subscriber*)srcRef->currentProcess;  // src: GUESS (low) optional subscriber
    if (subscriber) {
        unsigned int handleCopy = finalHandle;  // src: GUESS (low) by-address copy for callee
        AIProcess_SetFollowTarget((char*)subscriber, (char*)&handleCopy);
    }

    Struct_14046ead0_flagSrc3* flagSrc3 = (Struct_14046ead0_flagSrc3*)BGSProcedureBase_ParameterArray_GetParam(searchBase, 3, (Struct_14044bcd0*)req[0][2]);  // src: GUESS (low) lookup result for kind 3
    if (flagSrc3) {
        stateBlock->unk3D[0] = (flagSrc3->unk08 >> 1) & 1;
    }
    Struct_14046ead0_flagSrc3* flagSrc5 = (Struct_14046ead0_flagSrc3*)BGSProcedureBase_ParameterArray_GetParam(searchBase, 5, (Struct_14044bcd0*)req[0][2]);  // src: GUESS (low) lookup result for kind 5
    if (flagSrc5) {
        stateBlock->requiresLineOfSight[0] = (flagSrc5->unk08 >> 1) & 1;
    }
}

// sub_14046edc0  name: BGSProcedureFollow::InitActorAnimPose  // src: LE_MAP (?InitActorAnimPose@BGSProcedureFollow@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xb of BGSProcedureFollow)
// sub_14046edc0: lookup via sub_14045c380; if result flag bit1 set and sub_1406acc10 passes, tail-call sub_1406abc90.
char BGSProcedureFollow::InitActorAnimPose(void** arContext /* name src: FO4_PDB */) {
    SKD_FN(14046edc0);
    // entry: result of the keyed lookup; its flag byte at +8 bit1 gates the follow action
    Struct_14046ead0_flagSrc3* entry = (Struct_14046ead0_flagSrc3*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 4u, (Struct_14044bcd0*)(((long long*)(*arContext)))[2]);  // src: GUESS (medium)
    if (entry) {
        if ((entry->unk08 >> 1) & 1) {
            Actor* target = (Actor*)(*(long long*)(*arContext));  // src: GUESS (low)
            if (Actor_CanUseMount(target))
                return Actor_FindHorsetoRideOnLoad(target);
        }
    }
    return 0;
}

// sub_14046ee20  name: BGSProcedureFollow::Process  // src: LE_MAP (?Process@BGSProcedureFollow@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureFollow)
// sub_14046ee20: updates min/max float properties on target and dispatches sub_14046fbc0
void BGSProcedureFollow::Process(char** ctx /* src: GUESS (low) */) {
    SKD_FN(14046ee20);
    BGSProcedureFollowExecState* execState = (BGSProcedureFollowExecState*)(ctx[1]);  // src: GUESS (medium)
    char* propFlags = (char*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 4u, (Struct_14044bcd0*)((Struct_14046ee20_ctx*)(*ctx))->unk10);  // src: GUESS (medium)
    unsigned char flag = 0;  // src: GUESS (low)
    if (propFlags) {
        flag = ((unsigned char)propFlags[8] >> 1) & 1;
    }

    float minVal = dword_1420A0D48;  // src: GUESS (medium)
    Struct_14046ee20_propMax* propMin = (Struct_14046ee20_propMax*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 1u, (Struct_14044bcd0*)((Struct_14046ee20_ctx*)(*ctx))->unk10);  // src: GUESS (medium)
    if (propMin) {
        minVal = propMin->unk10;
    }
    execState->followRadiusMin = minVal;

    float maxVal = dword_1420A0D90;  // src: GUESS (medium)
    Struct_14046ee20_propMax* propMax = (Struct_14046ee20_propMax*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 2u, (Struct_14044bcd0*)((Struct_14046ee20_ctx*)(*ctx))->unk10);  // src: GUESS (medium)
    if (propMax) {
        maxVal = propMax->unk10;
    }
    execState->followRadiusMax = maxVal;

    float curMin = execState->followRadiusMin;  // src: GUESS (medium)
    if (maxVal < curMin) {
        execState->followRadiusMin = maxVal;
        execState->followRadiusMax = curMin;
    }

    RefGuard_14046ee20 guard;
    char* out = nullptr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&execState->targetHandle, &out);
    char* obj = out;  // src: GUESS (medium)
    guard.p = out;
    if (!obj) {
        ((void (*)(char*, char**))(*(const BGSProcedureFollow_vtbl**)this)->InitExecState)((char*)this, ctx);
        BSPointerHandleManagerInterface_GetSmartPointer(&execState->targetHandle, &out);
        obj = out;
        guard.p = out;
        if (!obj)
            return;
    }
    execState->Process((Struct_14045c070*)ctx, flag);
}

// sub_14046ef90  name: BGSProcedureFollow::GetFollowTarget  // src: FO4_PDB (order: between 14046ee20 and 14046f030; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 118, here 141)
// Table-validated read of a record's +8 dword into *a2; falls back to vfunc+0x48 refresh. Returns a2.
unsigned* BGSProcedureFollow::GetFollowTarget(unsigned* outDword /* src: GUESS (medium) */, Struct_14046ef90* ref /* src: GUESS (low) */) {
    SKD_FN(14046ef90);
    Struct_14046ef90_rec* rec = (Struct_14046ef90_rec*)ref->unk08;  // src: GUESS (low) record pointer stored at +8
    unsigned value = rec->unk08;  // src: GUESS (medium) dword read from record +8
    Struct_14046ef90_entry* entry = (Struct_14046ef90_entry*)((unsigned*)BSPointerHandleManager_5_HandleEntries + 4 * (value & 0xFFFFF));  // src: GUESS (medium) table entry chosen by low 20 bits
    if ((((unsigned*)entry)[0] & 0x4000000) != 0 && ((((unsigned*)entry)[0] ^ value) & 0x3F00000) == 0 && (((Struct_14046ef90_unk08*)entry->unk08)->unk08 >> 11) == (rec->unk08 & 0xFFFFF)) {
        *outDword = value;
    } else {
        // Entry is stale: refresh through the vtable slot, then re-read the record.
        ((void (*)(void*, void*))(*(const BGSProcedureFollow_vtbl**)this)->InitExecState)(this, ref);
        *outDword = rec->unk08;
    }
    return outDword;  // src: GUESS (low)
}

// sub_1404724c0  name: BGSProcedureFollow::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureFollow@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureFollow)
// BGSProcedureFollow scalar deleting dtor: set vtable, base dtor, optional delete(this, 0x38)
BGSProcedureFollow* BGSProcedureFollow::DeletingDtor(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404724c0);
    (*(void**)this) = BGSProcedureFollow_vftable;
    this->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14046f040  name: BGSProcedureFollow::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureFollow@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_14046f040: one-time registration of BGSProcedureFollow factory creator (TLS-guarded, atexit dtor).
// static
void BGSProcedureFollow::InitSDM() {
    SKD_FN(14046f040);
    Opaque_14046f040_followTmpAddr* followTmpAddr = 0;  // src: GUESS (medium)
    {
        FollowTmp followFixedStr;  // src: GUESS (medium) (BSFixedString ctor sub_140eb0f90)
        followTmpAddr = (Opaque_14046f040_followTmpAddr*)&followFixedStr;
        char** followHandle = BSFixedString_ctor_b0f90((char**)&followFixedStr, "Follow");  // src: GUESS (low)
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureFollowParamTypes_ProcedureTypeName, (char*)followHandle);
    }
    ModuleTlsBlock** threadLocalBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block from gs:[0x58])
    unsigned tlsSlotVersion = threadLocalBlock[g_tls_index]->initThreadEpoch;  // src: GUESS (low)
    // Registration runs once: guard is -1 until the creator is installed.
    if (BGSProcedureFollow_InitSDM_guard > (int)tlsSlotVersion) {
        crt_Init_thread_header(&BGSProcedureFollow_InitSDM_guard);
        if (BGSProcedureFollow_InitSDM_guard == -1) {
            char* creatorName = g_AutoRegisterFactory_BSFixedString_IProcedure_256_11;  // src: GUESS (low)
            Opaque_14046f040_factoryCtx* factoryCtx = (Opaque_14046f040_factoryCtx*)((char*)ProcedureFactory_GetSingleton() + 8);  // src: GUESS (low)
            ((unsigned long long (*)(char*, char*, char**, char*))BSTScatterTable_InsertOrAssign_5c9f0)((char*)factoryCtx, BGSProcedureTyped_BGSProcedureBase_kProcedureFollowParamTypes_ProcedureTypeName, &creatorName, (char*)followTmpAddr);
            *(char**)g_AutoRegisterFactory_BSFixedString_IProcedure_256_11 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_11;
            crt_atexit(AtExit_AutoRegisterFactory_8b6e0);  // registers the atexit cleanup
            crt_Init_thread_footer(&BGSProcedureFollow_InitSDM_guard);
        }
    }
}
