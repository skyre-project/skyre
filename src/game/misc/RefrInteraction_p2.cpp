// RefrInteraction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RefrInteraction.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with RefrInteraction.cpp.
#include "mem_context.h"
#include "types/RefrInteraction.h"
#include "types/BSHandleRefObject.h"
#include "types/MountInteraction.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/BGSKeyword.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "tag_ref28_spin_release.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_p_p_8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_p_8 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14078c890_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14078c890_p {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
namespace {
struct Holder {
    char* p;
    Holder() : p(0) {}
    ~Holder() { RelRef(p); }
};
}
namespace {
struct RefP {
    char* p;
    explicit RefP(char* q) : p(q) {
        if (p) _InterlockedIncrement((long*)&((Struct_p_p_8*)p)->unk28[0]);
    }
    ~RefP() { RelRef(p); }
};
}
struct AIProcess;
struct ActionInput;
struct Actor;
struct BGSKeyword;
extern "C" int DAT_14219e55c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, void*);  // 1402676c0
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess*, Actor*, int, void*, unsigned int);  // 1407246a0
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int);  // 140154440
extern "C" ActionInput* ActionInput_ctor(ActionInput*, int, void*, BGSKeyword*, void*);  // 1401f3a20
extern "C" void* BSFixedString_ctor_f3330(void*);  // 1401f3330
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void ActionInput_dtor_f3900(ActionInput*);  // 1401f3900
extern "C" void AIProcess_SetMiddleHigh320(void*, bool);  // 140725b00
extern "C" void sub_140725b40(void*, bool);
extern "C" void RefrInteraction_ClearHelper(void*, void*);  // 14078d610
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
// BGSActionData::vftable
namespace {
// RAII holder for the two looked-up refs (count at +0x28, release through sub-vtbl at +0x20)
struct RefHold {
    char* p;
    __forceinline RefHold() : p(0) {}
    __forceinline ~RefHold() {
        char* o = p;
        if (o) {
            char* s = o + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(s + 8), -1) - 1) & 0x3FF) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)s)->DeleteThis)(s);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
namespace {
// Struct_14078d190_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14078d190_vtbl {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14078d190_vtbl) == 0x60, "Struct_14078d190_vtbl layout");
}
namespace {
// Struct_14078d190_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14078d190_p {
    unsigned char _pad_0[0x18];
    unsigned char isForced[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14078d190_p) == 0x20, "Struct_14078d190_p layout");
}
namespace {
// Struct_14078d190_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14078d190_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* factory;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078d190_entry) == 0x18, "Struct_14078d190_entry layout");
}
extern "C" void ExtraDataList_SetInteraction(char* self, long long* p);  // 1401739a0
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void dtor_14179ac20();
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" char DAT_1420b7150[];
extern "C" char DAT_143244998[];
extern "C" unsigned long long DAT_14324499c;
extern "C" unsigned DAT_1432449a4;
extern "C" void* DAT_1432449a8;
extern "C" char* DAT_143244a70;
extern "C" int DAT_143244a78;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

struct RefObj {
    Struct_14078d190_vtbl* vtbl;
    volatile long rc;
};

struct PtrGuard {
    RefObj* p;
    __forceinline PtrGuard(RefObj* o) : p(o) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~PtrGuard() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct ActorRefGuard {
    char* p;
    __forceinline ActorRefGuard() : p(nullptr) {}
    __forceinline ~ActorRefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

}
struct BaseExtraList;
struct TESObjectREFR;
namespace {
// Struct_14078d720_self: a record only this function uses, as far as it is known; src: SHAPE (used as RefrInteraction by the code it comes from or goes to, field names from there)
struct Struct_14078d720_self {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8];
    unsigned char targetRefr[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14078d720_self) == 0x18, "Struct_14078d720_self layout");
}
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" bool BaseExtraList_HasExtra(BaseExtraList*, unsigned int);  // 1401573e0
extern "C" bool TESObjectREFR_GetInteraction(TESObjectREFR*, void*);  // 1402e6710
// 1401739a0
namespace {
// handle target: refcount in the low 10 bits of the dword at +0x28; released through the sub-object at +0x20
struct HRef {
    char* p;
    ~HRef() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3ff) == 0) ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
// plain intrusive ref (count at +8, vtable slot 0 = deleting dtor)
struct Ref8 {
    char* p;
    ~Ref8() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct LockG {
    char* p;
    LockG(char* q) : p(q) { BSReadWriteLock_LockForRead(q); }
    ~LockG() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" void RefrInteraction_AssignHelper(void* holder /* src: GUESS (medium) */, unsigned char mode /* src: GUESS (low) */);  // 14078d720

// sub_14078c890  name: RefrInteraction::GetTargetAsActor  // src: LE_MAP (?GetTargetAsActor@RefrInteraction@@QBE_NAAV?$NiPointer@VActor@@@@@Z, matched by call graph: the one unmatched callee of a matched caller)
bool RefrInteraction::GetTargetAsActor(void** out /* src: GUESS (medium) */) {
    SKD_FN(14078c890);
    MountInteraction* self = (MountInteraction*)this;
    Holder h;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&self->actor, &h.p);
    char* obj = 0;  // src: GUESS (medium)
    // type byte at +0x1a must be 0x3e to accept the resolved object
    if (h.p && h.p[0x1a] == 0x3e) obj = h.p;
    RefP tmp(obj);  // src: GUESS (low)
    char* prev = (char*)*out;  // src: GUESS (medium)
    if (prev != tmp.p) {
        if (tmp.p) _InterlockedIncrement((long*)&((Struct_14078c890_p*)tmp.p)->refCount[0]);
        *out = tmp.p;
        RelRef(prev);
    }
    bool result = (*out) != nullptr;  // src: GUESS (high)
    return result;
}

// sub_14078cce0  name: RefrInteraction::EndInteraction  // src: FO4_PDB (order: between 14078c980 and 14078d190; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 674, here 572)
// sub_14078cce0 -- build a TESActionData for the two handles held by the actor-state object
// and dispatch it through the owner's virtual; mode 1 / 2 selects which state setter is used.
// static
bool RefrInteraction::EndInteraction(long long* self /* src: GUESS (medium) (handle source object) */, int mode /* src: GUESS (medium) (1 or 2 selects setter) */) {
    SKD_FN(14078cce0);
    bool ok = false;  // src: GUESS (medium) (result of owner dispatch)
    RefHold a, b;  // src: GUESS (low) (refs resolved from handles)
    int handleA = F_(int, *self, 0x14);  // src: GUESS (medium) (handle id at self+0x14)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleA, &a.p);
    int handleB = F_(int, *self, 0x10);  // src: GUESS (medium) (handle id at self+0x10)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleB, &b.p);
    Actor* actorRef = (Actor*)(a.p);  // src: GUESS (medium) (first resolved handle)
    char* targetRef = b.p;  // src: GUESS (medium) (second resolved handle)
    if (actorRef && targetRef) {
        AIProcess* process = (AIProcess*)((*(char**)&actorRef->currentProcess));  // src: GUESS (medium) (process object at actor+0xf8)
        if (process) {
            unsigned priority = (actorRef->actorState1.lifeState >> 14) & 0xf;  // src: GUESS (low) (4-bit field, clamped below)
            if (priority) {
                if (priority <= 4)
                    priority = 4;
                else if (priority <= 8)
                    priority = 8;
            }
            int tagValue = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low) (global passed by address)
            SitSleepIdleHandlerHelper_SetActorSitSleepState(process, actorRef, priority, &tagValue, 0xFFFFFFFFu);
            char actionData[0x70];  // src: GUESS (medium) (TESActionData, size from stack layout)
            BGSKeyword* subObject = (BGSKeyword*)BGSDefaultObjectManager_GetDefaultObject(0x37);  // src: GUESS (low) (form lookup by id 0x37)
            ActionInput_ctor((ActionInput*)actionData, 2, actorRef, subObject, targetRef);
            BSFixedString_ctor_f3330(actionData + 0x28);
            BSFixedString_ctor_f3330(actionData + 0x30);
            F_(int, actionData, 0x38) = 0;
            F_(long long, actionData, 0x40) = 0;
            F_(long long, actionData, 0x48) = 0;
            F_(int, actionData, 0x50) = 0;
            F_(int, actionData, 0x58) = 0;
            F_(char*, actionData, 0) = vtbl_1418058f8;
            bool stateSet = false;  // src: GUESS (medium) (set when mode selects a setter)
            int modeIdx = mode - 1;  // src: GUESS (medium) (mode 1 -> 0, mode 2 -> 1)
            if (modeIdx == 0) {
                AIProcess_SetMiddleHigh320(process, true);
                stateSet = true;
            } else if (modeIdx == 1) {
                sub_140725b40(process, true);
                stateSet = true;
            }
            char* owner = (char*)*self;  // src: GUESS (medium) (owner object whose vtbl is dispatched)
            ok = (**(unsigned char (**)(void*, void*, bool))(*(char**)owner + 0x78))(owner, actionData, stateSet);
            (**(void (**)(void*, unsigned int))(*(char**)owner + 0x48))(owner, true);
            sub_140725b40(process, false);
            AIProcess_SetMiddleHigh320(process, false);
            F_(char*, actionData, 0) = vtbl_1418058c0;
            BSFixedString_Release(actionData + 0x30);
            BSFixedString_Release(actionData + 0x28);
            ActionInput_dtor_f3900((ActionInput*)actionData);
        }
    }
    if (!ok) RefrInteraction_ClearHelper((void*)*self, 0);
    return ok;
}

// sub_14078d190  name: RefrInteraction::LoadGame  // src: FO4_PDB (order: between 14078c980 and 14078d580; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 611, here 767)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_14078d190: deserializes and attaches an object from stream to an Actor
// static
unsigned RefrInteraction::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14078d190);
    unsigned* tagPtr = &tls_memContext;  // src: GUESS (medium)
    unsigned oldTag = *tagPtr;  // src: GUESS (medium)
    *tagPtr = MC_GAME_ACTOR;

    unsigned key;  // src: GUESS (medium)
    stream->LoadDataEndian(&key, 4);

    RefObj* found = nullptr;  // src: GUESS (medium)
    if (RefrInteraction_LoadGame_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&RefrInteraction_LoadGame_guard);
        if (RefrInteraction_LoadGame_guard == -1) {
            memset(RefrInteraction_LoadGame_static_data_2, 0, 0xE0);
            RefrInteraction_LoadGame_static_qword = 0;
            RefrInteraction_LoadGame_static_int = 0;
            RefrInteraction_LoadGame_static_ptr = RefrInteraction_LoadGame_static_data;
            RefrInteraction_LoadGame_static_ptr_2 = nullptr;
            crt_atexit(dtor_14179ac20);
            crt_Init_thread_footer(&RefrInteraction_LoadGame_guard);
        }
    }

    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    if (RefrInteraction_LoadGame_static_ptr_2) {
        Struct_14078d190_entry* entry = (Struct_14078d190_entry*)(RefrInteraction_LoadGame_static_ptr_2 + 0x18ULL * (hash & (unsigned)(RefrInteraction_LoadGame_static_qword - 1)));
        if (entry->next) {
            while (entry->key != key) {
                entry = (Struct_14078d190_entry*)entry->next;
                if (entry == RefrInteraction_LoadGame_static_ptr)
                    goto done_lookup;
            }
            void* factory = entry->factory;  // src: GUESS (medium)
            if (factory) {
                RefObj* created = (*(RefObj * (**)(void*))(*(char**)factory + 8))(factory);  // src: GUESS (medium)
                found = created;
                if (created)
                    _InterlockedIncrement(&created->rc);
            }
        }
    }
done_lookup: {
    PtrGuard obj(found);
    if (found && _InterlockedExchangeAdd(&found->rc, -1) == 1) {
        ((PolymorphicObject*)found)->DeletingDtor(1);
    }

    int actorFormId = 0;  // src: GUESS (medium)
    stream->ReadTag3(&actorFormId);
    TESForm* actorForm = TESForm_GetFormByNumericID(actorFormId);  // src: GUESS (medium)
    Actor* actor = (Actor*)RTDynamicCast_a97da(actorForm, 0, desc_1420db9f8, desc_1420df628, 0);  // src: GUESS (medium)
    unsigned actorHandle;  // src: GUESS (medium)
    if (actor && (actor->_refCount & 0x3FF) == 0) {
        actorHandle = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
    } else {
        unsigned tmp1;  // src: GUESS (medium)
        BSPointerHandleManager_GetHandle(&tmp1, actor);
        actorHandle = tmp1;
    }
    unsigned handleCopy = actorHandle;  // src: GUESS (medium)

    int refFormId = 0;  // src: GUESS (medium)
    stream->ReadTag3(&refFormId);
    TESForm* refForm = TESForm_GetFormByNumericID(refFormId);  // src: GUESS (medium)
    TESObjectREFR* refr = (TESObjectREFR*)RTDynamicCast_a97da(refForm, 0, desc_1420db9f8, desc_1420de278, 0);  // src: GUESS (medium)
    unsigned refHandle;  // src: GUESS (medium)
    if (refr && (refr->_refCount & 0x3FF) == 0) {
        refHandle = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
    } else {
        unsigned tmp2;  // src: GUESS (medium)
        CreateRefHandle(&tmp2, refr);
        refHandle = tmp2;
    }

    unsigned char flag = 1;  // src: GUESS (medium)
    if (stream->GetVersion() >= 9) {
        stream->LoadDataEndian(&flag, 1);
    }

    if (obj.p) {
        if ((*(bool (**)(RefObj*, char*))(obj.p->vtbl)->unk58)(obj.p, (char*)stream) && actorHandle && refHandle) {
            *((unsigned char*)((Struct_14078d190_p*)obj.p)->isForced) = flag;
            *((unsigned*)obj.p + 5) = actorHandle;
            *((unsigned*)obj.p + 4) = refHandle;

            ActorRefGuard actorRef;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handleCopy, &actorRef.p);
            if (actorRef.p) {
                ExtraDataList_SetInteraction(actorRef.p + 0x70, (long long*)&obj.p);
            }
        }
    }
}

    *tagPtr = oldTag;
    return oldTag;
}

// sub_14078d720  name: RefrInteraction::AssignHelper  // src: FO4_PDB (order: between 14078d610 and 14078d990; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 543, here 379)
// sub_14078d720 -- re-points the weak handle owned by object self (+0x14): resolves the handle target, takes its lock,
// and (if the entry 0xa9 test passes) swaps the current holder for self, notifying the old one (sub_14078d610) and the
// new one (vtable slot 0x30), with temporary refs released on scope exit.
void RefrInteraction::AssignHelper(unsigned char notify /* src: GUESS (low) */) {
    SKD_FN(14078d720);
    Struct_14078d720_self* self /* src: GUESS (high) */ = (Struct_14078d720_self*)this;
    HRef handleRef;  // src: GUESS (medium)
    handleRef.p = 0;
    ((bool (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&self->targetRefr, &handleRef.p);
    Actor* target = (Actor*)handleRef.p;  // src: GUESS (medium)
    if (target) {
        Ref8 oldHolder;  // src: GUESS (medium)
        oldHolder.p = 0;
        char* targetSub = (char*)&target->extraList;  // src: GUESS (medium)
        unsigned char passed;  // src: GUESS (medium)
        {
            LockG g((char*)&target->extraList._lock._writerThread);
            passed = BaseExtraList_HasExtra((BaseExtraList*)targetSub, 0xa9);
        }
        if (passed) TESObjectREFR_GetInteraction(target, &oldHolder.p);
        if (oldHolder.p != (char*)self) {
            if (oldHolder.p) ((void (*)(void*, unsigned char))RefrInteraction_ClearHelper)(oldHolder.p, notify);
            Ref8 newHolder;  // src: GUESS (medium)
            newHolder.p = (char*)self;
            if (self) _InterlockedIncrement((volatile long*)&self->refCount);
            ((void (*)(void*, void*))ExtraDataList_SetInteraction)(targetSub, &newHolder.p);
            (*(void (**)(char*, unsigned))(*(char**)handleRef.p + 0x50))(handleRef.p, 0x80000000u);
            (*(void (**)(char*, void*))(*(char**)self + 0x30))((char*)self, &newHolder.p);
        }
    }
}

// sub_14078d8b0  name: RefrInteraction::BeginInteractionHelper  // src: FO4_PDB (order: between 14078d610 and 14078d990; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 88, here 85)
// sub_14078d8b0: vcall(0x70) status; if != 2 { sub_14078d720(this,1); if (a3 && status==0) vcall(0x40); } return status != 2
bool RefrInteraction::BeginInteractionHelper(long long unusedArg /* src: GUESS (low) */, bool doFinalize /* src: GUESS (low) */) {
    SKD_FN(14078d8b0);
    char* self /* src: GUESS (high) */ = (char*)this;
    int status = (*(int (**)(void*))(*(char**)self + 0x70))(self);  // src: GUESS (medium)
    if (status != 2) {
        RefrInteraction_AssignHelper(self, 1);
        if (doFinalize) {
            if (!status)
                (*(void (**)(void*))(*(char**)self + 0x40))(self);
        }
    }
    return status != 2;
}
