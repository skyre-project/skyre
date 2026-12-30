// TaskQueueInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TaskQueueInterface.h
#include "types/TaskQueueInterface.h"
#include "types/TESForm.h"
#include "mem_tag_rwlock_pair_guards.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <math.h>
#include <stddef.h>
#include "skd_ints.h"
#include "types/Actor.h"
#include "types/BGSPerk.h"
#include "global_names.h"  // global names
#include "types/TESObjectREFR.h"
#include "types/ActiveEffect.h"
#include "types/NiAVObject.h"
#include "types/BSTMessageQueue.h"
#include "types/ShaderReferenceEffect.h"
#include <emmintrin.h>
extern "C" void TaskQueueInterface_TryQueueTask(char* self, void* arg);
namespace {
struct Arg1406694 {
    int k;
    int pad0;
    int v;
    int pad1;
    void* p;
    int b;
    int pad2;  // c at +0x20 like retail (task 0x5f); it sat at +0x1c until 2026-11-11
    int c;
};
}
namespace {
// Struct_1406686c0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406686c0_b {
    unsigned int messageType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* reference;                        // 08  src: GUESS (medium)
    long long node;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406686c0_b) == 0x18, "Struct_1406686c0_b layout");
}
// 14066bfc0
namespace {
struct __declspec(align(8)) Ev88 {
    char b[0x88];
};
}
namespace {
// Struct_140668f70_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140668f70_b {
    unsigned int type;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* effect;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140668f70_b) == 0x10, "Struct_140668f70_b layout");
}
namespace {
// Struct_140669050_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140669050_b {
    unsigned int taskId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* actor;                        // 08  src: GUESS (medium)
    unsigned int castingSource;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char isAttach;  // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140669050_b) == 0x28, "Struct_140669050_b layout");
}
struct ShaderReferenceEffect;
namespace {
// Struct_14066bfc0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14066bfc0_self {
    unsigned char _pad_0[0x10];
    void* vobj;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14066bfc0_self) == 0x18, "Struct_14066bfc0_self layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
struct SpinLock {
    unsigned owner; /* src: GUESS (high) */
    long count; /* src: GUESS (high) */
};
static __forceinline bool TryAcquire(SpinLock* l /* src: GUESS (high) */) { return _InterlockedCompareExchange(&l->count, 1, 0) == 0; }
extern "C" SpinLock DAT_143242688;
extern "C" char DAT_1420b64a0;
extern "C" unsigned int TaskQueueInterface_TaskUnpackFunc(ShaderReferenceEffect*);
// 140669920
namespace {
struct LockGuard {
    SpinLock* lk;  // src: GUESS (high) (guard's lock pointer)
    explicit LockGuard(SpinLock* l /* src: GUESS (high) */) : lk(l) {
        unsigned long tid = GetCurrentThreadId();  // src: GUESS (high) (current thread id)
        _mm_lfence();
        if (lk->owner == tid) {
            _InterlockedIncrement(&lk->count);
        } else {
            unsigned spins = 0;  // src: GUESS (medium) (spin iteration count)
            bool got = TryAcquire(lk);  // src: GUESS (medium) (acquire result)
            if (!got) {
                _mm_pause();
                got = TryAcquire(lk);
                if (!got) {
                    for (;;) {
                        ++spins;
                        unsigned long ms = 0;  // src: GUESS (medium) (Sleep interval)
                        for (;;) {
                            Sleep(ms);
                            got = TryAcquire(lk);
                            if (got) goto locked;
                            if (spins < 10000) break;
                            ms = 1;
                        }
                    }
                }
            }
        }
    locked:
        _mm_lfence();
        lk->owner = tid;
        _mm_sfence();
    }
    ~LockGuard() {
        _mm_lfence();
        if (lk->owner == GetCurrentThreadId()) {
            if (lk->count == 1) {
                lk->owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lk->count, 0, 1);
            } else {
                _InterlockedDecrement(&lk->count);
            }
        }
    }
};
struct VObj {
    void** vt;
};
}

// sub_1406694c0  name: TaskQueueInterface::QueueApplyPerk  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TaskQueueInterface::QueueApplyPerk: queues the message 0x5f with the actor, the perk and two values; the perk visitors and AddPerkEntry call it on the task queue)
void TaskQueueInterface::QueueApplyPerk(Actor* src /* src: GUESS (medium) */, BGSPerk* obj /* src: GUESS (medium) */, unsigned char flagB /* src: GUESS (low) */, unsigned char flagC /* src: GUESS (low) */) {
    SKD_FN(1406694c0);
    TESForm* self = (TESForm*)this;
    if (src) {
        if (obj) {
            Arg1406694 arg;  // src: GUESS (medium)
            unsigned out;  // src: GUESS (medium)  // out-handle filled by TESObjectREFR::GetHandle
            arg.k = 0x5F;
            arg.v = *src->GetHandle(&out);
            arg.b = flagB;
            arg.p = obj;
            arg.c = flagC;
            TaskQueueInterface_TryQueueTask((char*)self, &arg);
        }
    }
}

// sub_1406686c0  name: TaskQueueInterface::QueueHavokDetach  // src: FO4_PDB (?QueueHavokDetach@TaskQueueInterface@@QEAAXPEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1406686c0 -- post event 0x32 carrying `obj` (strong ref at +0x28) and its owner from virtual slot 112 (+0x380)
// (strong ref at +8) to the dispatcher sub_14066bfc0.
void TaskQueueInterface::QueueHavokDetach(long long* obj) {
    SKD_FN(1406686c0);
    void* dispatcher /* src: GUESS (medium) */ = (void*)this;
    Ev88 evt;  // src: GUESS (medium) event payload buffer
    long long owner;  // src: GUESS (medium) owner returned by slot 112
    if (obj == 0)
        owner = 0;
    else
        owner = (long long)((TESObjectREFR*)obj)->Get3D2();
    ((Struct_1406686c0_b*)evt.b)->messageType = 0x32;
    ((Struct_1406686c0_b*)evt.b)->reference = obj;
    ((Struct_1406686c0_b*)evt.b)->node = owner;
    // event holds strong refs to obj and owner
    if (obj != 0) _InterlockedIncrement((long*)&((TESObjectREFR*)obj)->_refCount);
    if (owner != 0) _InterlockedIncrement((long*)&((NiAVObject*)owner)->_refCount);
    // sub_14066bfc0 is TaskQueueInterface::TryQueueTask (comment only)
    ((void (*)(void*, void*))TaskQueueInterface_TryQueueTask)(dispatcher, &evt);
}

// sub_140668f70  name: TaskQueueInterface::QueueDeleteActiveEffect  // src: LE_MAP (?QueueDeleteActiveEffect@TaskQueueInterface@@QAEXPAVActiveEffect@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140668f70 -- once per object (flag bit30 of +0x7c): set the flag, run sub_1405bcbc0(obj) (ActiveEffect::ClearTarget) and post event 0x37 to the dispatcher.
void TaskQueueInterface::QueueDeleteActiveEffect(ActiveEffect* obj /* src: GUESS (high) */) {
    SKD_FN(140668f70);
    void* disp /* src: GUESS (medium) */ = (void*)this;
    // Only act once per effect: bit 30 of flags marks it as already posted.
    if (obj != nullptr && ((obj->flags >> 30) & 1) == 0) {
        Ev88 event;  // src: GUESS (medium) -- event buffer posted to the dispatcher
        ((Struct_140668f70_b*)event.b)->type = 0x37;
        obj->flags |= 0x40000000u;
        ((Struct_140668f70_b*)event.b)->effect = (char*)obj;
        obj->ClearTarget();
        ((void (*)(void*, void*))TaskQueueInterface_TryQueueTask)(disp, &event);
    }
}

// sub_140669050  name: TaskQueueInterface::QueueAttachDetachCastingAudioVisuals  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TaskQueueInterface::QueueAttachDetachCastingAudioVisuals: queues the task 0x3d with an actor, a casting source and a flag; the casters call it when a spell is chosen or put away)
// sub_140669050 -- post event 0x3d {obj (strong ref at +0x28), arg, flagA, flagB} to the dispatcher sub_14066bfc0.
void TaskQueueInterface::QueueAttachDetachCastingAudioVisuals(Actor* obj /* src: GUESS (medium) */, unsigned arg /* src: GUESS (low) */, unsigned char flagA /* src: GUESS (medium) */, unsigned char flagB /* src: GUESS (medium) */) {
    SKD_FN(140669050);
    void* dispatcher /* src: GUESS (medium) */ = (void*)this;
    Ev88 evt;  // src: GUESS (medium) event record passed to the dispatcher
    ((Struct_140669050_b*)evt.b)->unk20 = flagB;
    ((Struct_140669050_b*)evt.b)->taskId = 0x3d;  // event id
    if (obj != 0) _InterlockedIncrement((long*)&obj->_refCount);  // take a strong ref for the event
    ((Struct_140669050_b*)evt.b)->actor = obj;
    ((Struct_140669050_b*)evt.b)->castingSource = arg;
    ((Struct_140669050_b*)evt.b)->isAttach = flagA;
    ((void (*)(void*, void*))TaskQueueInterface_TryQueueTask)(dispatcher, &evt);
}

// sub_14066bfc0  name: TaskQueueInterface::TryQueueTask  // src: GUESS (confidence: medium) (Locks a global recursive spin lock, calls a virtual slot on self+0x10 with arg, falls back to sub_14)
// sub_14066bfc0 -- run a virtual op under a global recursive spin lock (when locking is enabled by DAT_1420b64a0):
//   if (enabled) { { Guard g(&lock);  ok = self->+0x10->vfn[8/8](self->+0x10, arg); }  if (ok) return; }
//   sub_140669920(arg);
// Guard ctor = lock: tid = GetCurrentThreadId(); lfence; if (owner==tid) ++count; else { spin CAS(count,0->1) twice
// with a pause between, then Sleep(0) x10000 / Sleep(1) loop }; lfence; owner = tid; sfence.
// Guard dtor = unlock: lfence; if (owner == GetCurrentThreadId()) { if (count==1) { owner=0; mfence; CAS(count,1->0); }
// else --count; }.
void TaskQueueInterface::TryQueueTask(ShaderReferenceEffect* arg /* src: GUESS (medium) (opaque op argument passed to vfn and fallback) */) {
    SKD_FN(14066bfc0);
    Struct_14066bfc0_self* self = (Struct_14066bfc0_self*)this;
    if (g_TESDataHandler_ClearData_flag) {
        bool ok;  // src: GUESS (medium) (virtual op success flag)
        {
            LockGuard g(&g_TaskQueueInterface_RunQueuedTasks_data);  // src: GUESS (high) (RAII guard over the global lock)
            VObj* vobj = (VObj*)self->vobj;  // src: GUESS (medium) (object held at self+0x10)
            ok = ((BSTMessageQueue*)vobj)->Push((void*)arg);
        }
        if (ok)
            return;
    }
    TaskQueueInterface_TaskUnpackFunc(arg);
}
