// name: TESObjectCELL::DetachRefHelper  // src: LE_MAP (?DetachRefHelper@TESObjectCELL@@IBEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@AA_NAAV?$BSScrapArray@V?$BSPointerHandleSmartPointer@V?$BSPointerHandleManagerInterface@VTESObjectREFR@@VHandleManager@@@@@@@@2@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402cbc20 -- per-reference load/attach step: resolve the reference handle (*handle) to a
// smart pointer; when it resolves, queue it on the manager (sub_1401da8f0()+0x1B8) as a
// {ref, false} entry, initialise it (sub_1402e7930), run either the deferred (sub_1402e99f0,
// when owner flag +0x40 bit 0) or the immediate (vfunc 0x328) 3D-attach path, refresh the
// 3D's attached controller, notify DAT_1431a5730, and flag *outFlag when the base object is
// flagged (form flags bit 6) or is of form type 0x26.  The reference is appended to `arrA`
// when vfunc 0xE8 says so and to `arrB` when its base is form type 0x1D (both are
// BSScrapArray<NiPointer<TESObjectREFR>>).  Then the post-attach fixups (vfunc 0x150 ->
// sub_1402f57f0, sub_1402e66e0 -> sub_1401e6b60(ref, 0x10, 0), sub_1402f51b0 ->
// sub_1402f4cc0(ref, 0)) and, for form type 0x26 whose 3D is the DAT_1433d3cd8 type,
// clear the controller's +0x10 counter.
// Reference refcount lives at +0x28 (BSHandleRefObject at +0x20, 10-bit count).
// EH unwind map: ref sub_14017bca0/sub_14017b620, queued entry sub_1402d1a00,
// functors sub_14010fca0.
#include "types/NiObject.h"
#include "ref_release.h"
#include "slot_call.h"
#include "types/TESObjectREFR.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/NiNode.h"
#include "types/TESObjectCELL.h"
#include "types/BSMultiBoundNode.h"
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1402cbc20_base: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1402cbc20_base {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x6];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_1402cbc20_x128: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402cbc20_x128 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
}

namespace {
// Struct_1402cbc20_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cbc20_mgr {
    unsigned char _pad_0[0x1B8];
    unsigned char unk1B8[0x8];  // 1B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402cbc20_mgr) == 0x1C0, "Struct_1402cbc20_mgr layout");
}

namespace {
// Struct_1402cbc20_loaded: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cbc20_loaded {
    unsigned char _pad_0[0x28];
    unsigned char unk28;  // 28
};
static_assert(sizeof(Struct_1402cbc20_loaded) == 0x29, "Struct_1402cbc20_loaded layout");
}

extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" void BSTEventSource_SendEvent_d4c90(void*, void*);  // 1402d4c90
extern "C" void TESObjectREFR_RemoveLight(void*, int);  // 1402e7930
extern "C" void TESObjectREFR_ReleaseTriggers(void*);  // 1402e99f0
extern "C" void TESObjectREFR_RemoveMasterParticleAddonNodes(void*);  // 1402e5f10
extern "C" void BGSLoadedReferenceCollection_RemoveReference(void*, void*);  // 140296720
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);  // 140ce0a20
extern "C" void TESObjectREFR_RemoveWaterRefFromWaterSystem(void*);  // 1402f57f0
extern "C" bool TESObjectREFR_IsDragonCrashMarker(void*);  // 1402e66e0
extern "C" void TESForm_SetInGameFormFlags(void*, int, int);  // 1401e6b60
extern "C" bool TESObjectREFR_ShouldLoad3D(void*);  // 1402f51b0
extern "C" void TESObjectREFR_AttachSound(void*, int);  // 1402f4cc0
extern "C" BSMultiBoundNode* BSTreeNode_GetMultiBoundNode(NiNode*);  // 1414e9650
extern "C" void* DAT_1431a5730;
extern "C" char DAT_1433d3cd8[];
extern "C" char DAT_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::`vftable'
extern "C" char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::`vftable'

namespace {

struct HandleRef {
    void** vt;
    volatile long rc;
};

struct Ref {
    void** vt;
    char pad8[0x18];
    HandleRef h;  // +0x20 (count at +0x28)
    char pad30[0x10];
    char* base;  // +0x40
    char pad48[0x20];
    Struct_1402cbc20_loaded* loaded;  // +0x68
};

__forceinline void release(Ref* r) {
    HandleRef* h = &r->h;
    refs::Release((BSHandleRefObject*)h);
}

static_assert(__builtin_offsetof(Ref, base) == 0x40 && __builtin_offsetof(Ref, loaded) == 0x68, "Ref layout");

struct RefPtr {
    Ref* p;
    __forceinline ~RefPtr() {
        if (p) release(p);
    }
};

struct QueuedRef {
    Ref* p;
    bool done;
    __forceinline ~QueuedRef() {
        if (p) release(p);
    }
};

struct Arr {
    void* alloc;
    Ref** data;                         // +0x08
    unsigned cap;                       // +0x10
    unsigned pad14;
    unsigned size;  // +0x18
};

struct Functor {
    void* vt;
    Arr* arr;
    __forceinline Functor(Arr* a) {
        vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        arr = a;
    }
    __forceinline ~Functor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};

__forceinline void push(Arr* a, RefPtr& ref, volatile long* rc) {
    unsigned idx = BSTArrayBase_AddUninitialized(&a->size, &Functor(a), a->cap, 8);
    if (idx != 0xFFFFFFFF) {
        Ref** slot = &a->data[idx];
        *slot = ref.p;
        _InterlockedIncrement(rc);
        *slot = ref.p;
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1402cbc20(TESObjectCELL* self /* src: GUESS (medium) */, void* handle /* src: GUESS (medium) */, bool* outFlag /* src: GUESS (medium) */, Arr* arrA /* src: GUESS (medium) */, Arr* arrB /* src: GUESS (medium) */) {
    RefPtr ref;  // src: GUESS (medium)
    ref.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(handle, &ref);
    if (ref.p) {
        Struct_1402cbc20_mgr* mgr = (Struct_1402cbc20_mgr*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
        {
            QueuedRef q;  // src: GUESS (medium)
            q.p = ref.p;
            volatile long* refCount = &ref.p->h.rc;  // src: GUESS (medium)
            _InterlockedIncrement(refCount);
            q.p = ref.p;
            q.done = false;
            BSTEventSource_SendEvent_d4c90(&mgr->unk1B8, &q);
        }
        volatile long* rc = &ref.p->h.rc;  // src: GUESS (medium)
        Ref* r = ref.p;  // src: GUESS (medium)
        TESObjectREFR_RemoveLight(r, 0);
        if (*(unsigned char*)&self->cellFlags & 1)
            TESObjectREFR_ReleaseTriggers(r);
        else
            CallSlot<void>(&TESObjectREFR_vtbl::DetachHavok, r);  // class: RECORDED (receiver seen in the original game)
        NiNode* obj3d = (NiNode*)(CallSlot<void*>(&TESObjectREFR_vtbl::Get3D2, r));  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
        if (obj3d && r->loaded && ((unsigned char)(r->loaded->unk28 >> 1) & 1))
            TESObjectREFR_RemoveMasterParticleAddonNodes(CallSlot<void*>(&NiObject_vtbl::AsNode, obj3d));  // class: RECORDED (receiver seen in the original game)
        BGSLoadedReferenceCollection_RemoveReference(pLoadedReferenceCollection, r);
        char** base = &r->base;  // src: GUESS (medium)
        if (((unsigned char)(((Struct_1402cbc20_base*)(*base))->formFlags >> 6) & 1) || ((Struct_1402cbc20_base*)(*base))->formType == 0x26)
            *outFlag = 1;
        if (CallSlot<bool>(&TESObjectREFR_vtbl::GetObstacle, r))  // class: RECORDED (receiver seen in the original game)
            push(arrA, ref, rc);
        if (((Struct_1402cbc20_base*)(*base))->formType == 0x1D)
            push(arrB, ref, rc);
        r = ref.p;
        if (CallSlot<bool>(&TESObjectREFR_vtbl::IsWater, r))  // class: RECORDED (receiver seen in the original game)
            TESObjectREFR_RemoveWaterRefFromWaterSystem(r);
        if (TESObjectREFR_IsDragonCrashMarker(r))
            TESForm_SetInGameFormFlags(r, 0x10, 0);
        if (TESObjectREFR_ShouldLoad3D(r))
            TESObjectREFR_AttachSound(r, 0);
        // Controller counter reset only for type 0x26 refs whose 3D matches DAT_1433d3cd8.
        if (obj3d && ((Struct_1402cbc20_base*)(*base))->formType == 0x26 &&
            CallSlot<void*>(&NiObject_vtbl::GetRTTI, obj3d) == BSTreeNode_ms_RTTI)  // class: RECORDED (receiver seen in the original game)
            *(unsigned*)(((Struct_1402cbc20_x128*)(*(char**)&((BSMultiBoundNode*)(BSTreeNode_GetMultiBoundNode(obj3d)))->multiBound))->unk18 + 0x10) = 0;
    }
}
