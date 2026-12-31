// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/PlayerCharacter.h"
#include "ref_release.h"
#include "types/BSPathingLocation.h"
#include "types/PathingLockData.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "mem_ref_release_array_helpers.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407db1c0_g_BGSDefaultObjectManager_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407db1c0_g_BGSDefaultObjectManager_h {
    unsigned char _pad_0[0x20];
    unsigned char objects[0x8];  // 20  src: GUESS (low) (field of BGSDefaultObjectManager)
};
}

namespace {
// Struct_140792650_mountRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140792650_mountRef_p {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140792650_mountRef_p) == 0x18, "Struct_140792650_mountRef_p layout");
}

struct Pathing;
struct PlayerCharacter;

// Opaque_140792650_trav__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140792650_trav__p;

// Opaque_1407db1c0_outEvent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407db1c0_outEvent;

// Opaque_1407db1c0_action: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407db1c0_action;

namespace {
// Struct_140792650_reqBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140792650_reqBase {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x2B];          // 58  src: SHAPE (embedded object: address only)
    char unk83;                         // 83
    unsigned char _pad_84[0x36];
    unsigned short unkBA;  // BA
    unsigned char _pad_BC[0x4];
    float unkC0;                        // C0
    float unkC4;                        // C4
    unsigned char _pad_C8[0x8];
    unsigned int unkD0;  // D0
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_140792650_reqBase) == 0xD8, "Struct_140792650_reqBase layout");
}
extern "C" Pathing* DAT_1431df208;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned DAT_143230774;
extern "C" const float DAT_141abd0f8;
extern "C" const float DAT_1417ed6a8;
extern "C" void* vtbl_1418cc528[];
extern "C" void* Pathing_MakePathingLocation_d71a0(void*, void*, Actor*);  // 1404d71a0
extern "C" void BSPathingLocation_assign(void*, void*);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
extern "C" void sub_1404ee980(void*, void*);
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" float Actor_GetNormalizedAngleAcceleration(Actor*);  // 140686220
extern "C" float Actor_GetNormalizedAcceleration(Actor*);  // 1406861a0
extern "C" void BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor(void*, unsigned);  // 1411cbef0
extern "C" void BSPathingRequest_SetActorAvoidanceParametersAllActors(void*);  // 1411cbeb0
extern "C" float Actor_GetActorWidthOrRefDiameter(Actor*);  // 140685970
extern "C" float Actor_GetHeight(Actor*);  // 140685a30
extern "C" void BSPathingRequest_SetActorLockData(void*, void*);  // 1411cbe20
extern "C" char sub_140673b20(void*);
extern "C" char Actor_IsAllowedToSwim(Actor*);  // 140674540
extern "C" char Actor_DoesFly(void*);  // 140673b40
extern "C" char sub_140673b90(void*);
namespace {
struct PosGuard {
    void* p;
    __forceinline PosGuard(void* q) : p(q) {}
    __forceinline ~PosGuard() { BSPathingLocation_dtor_b6ab0(p); }
};
struct Traversal {
    void* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    volatile long rc;
};
struct TravPtr {
    Traversal* p;
    __forceinline TravPtr(Traversal* t) : p(t) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~TravPtr() {
        Traversal* t = p;
        if (t && _InterlockedExchangeAdd(&t->rc, -1) == 1) {
            void* d;
            if (!t->data) {
                d = 0;
            } else {
                BSTArrayHeapAllocator_Deallocate(t);
                t->size = 0;
                d = t->data;
            }
            if (d) {
                BSTArrayHeapAllocator_Deallocate(t);
                t->size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&t->size);
            BSTArrayHeapAllocator_dtor(t);
            operator_delete_sized(t, 0x20);
        }
    }
};
struct RcObj {
    void** vptr;
    volatile long rc;
};
static __forceinline void Release(RcObj* o) {
    refs::Release((refs::CountedObject*)o);
}
struct RcPtr {
    RcObj* p;
    __forceinline RcPtr(RcObj* o) : p(o) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline RcPtr(const RcPtr& o) : p(o.p) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~RcPtr() {
        if (p) Release(p);
    }
};
struct MoveParams {
    void** vptr;
    volatile long rc;
    unsigned pad;
    float a, b, c, d, e;
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { MMFree(p); }
    __forceinline MoveParams(float a_, float b_, float c_, float d_, float e_) : rc(0) {
        vptr = vtbl_1418cc528;
        a = a_;
        b = b_;
        c = c_;
        d = d_;
        e = e_;
    }
};
struct LocalRef {
    char* p;
    __forceinline LocalRef() : p(0) {}
    __forceinline ~LocalRef() {
        if (p) ReleaseRef(p);
    }
};
}
extern "C" {
extern int DAT_14219deb8;  // thread-safe-static guard
extern char DAT_14219d180[];  // default-object table (function static)
void DestroyDefaultObjectManagerAtExit(void);  // its atexit destructor thunk
extern char* DAT_143230a40;
extern char vtbl_1418058f8[];  // TESActionData::vftable
extern char vtbl_1418058c0[];  // BGSActionData::vftable
void crt_Init_thread_header(int*);
void crt_Init_thread_footer(int*);
int crt_atexit(void*);
void BGSDefaultObjectManager_ctor(void*);
void ActionInput_ctor(void*, int, void*, void*, void*);
void BSFixedString_ctor_f3330(void*);
void ActionInput_dtor_f3900(void*);
extern "C" bool BGSActionData_ValidateAnimEvent(void*, void*);  // 14066f700
void BSFixedString_assign_b11e0(void*, void*);
void BSFixedString_Release(void*);
}
extern "C" __declspec(thread) int _Init_thread_epoch;
// CRT thread-static epoch (retail TLS +0x2a08)
namespace {
struct FixedStr {
    void* s;
    __forceinline FixedStr() { BSFixedString_ctor_f3330(this); }
    __forceinline ~FixedStr() { BSFixedString_Release(this); }
};
struct ActionBase {
    void* vtbl;
    char raw[0x20];
    __forceinline ActionBase(void* actor, void* action) { ActionInput_ctor(this, 2, actor, action, 0); }
    __forceinline ~ActionBase() { ActionInput_dtor_f3900(this); }
};
struct ActionData : ActionBase {
    FixedStr animEvent;                 // +0x28
    FixedStr targetEvent;               // +0x30
    unsigned u38;
    void* q40;
    void* q48;
    unsigned u50;
    unsigned pad54;  // retail zeroes [rsp+0x90] (+0x50) and [rsp+0x98] (+0x58), nothing at +0x54
    unsigned u58;
    __forceinline ActionData(void* actor, void* action) : ActionBase(actor, action) {
        static_assert(offsetof(ActionData, u58) == 0x58, "retail writes the dword at +0x58");
        u38 = 0;
        q40 = 0;
        q48 = 0;
        u50 = 0;
        u58 = 0;
        vtbl = vtbl_1418058f8;
    }
    __forceinline ~ActionData() { vtbl = vtbl_1418058c0; }
};
}

// sub_1407db1c0  name: Actor::PerformDefaultAction  // src: GUESS (confidence: medium) (looks up a default-object action by id, runs it via TESActionData, copies the anim event out)
// sub_1407db1c0 -- perform the default action object `*id` (from the function-static default
//   object table DAT_14219d180, guard DAT_14219deb8, lazily built by sub_14031b830) for `actor`
//   through the action system DAT_143230a40 (sub_14066f700) with a stack TESActionData
//   (priority 2), copy the resulting anim-event name into *outEvent and return the result.
bool Actor::PerformDefaultAction(int* id /* src: GUESS (medium) */, Opaque_1407db1c0_outEvent* outEvent /* src: GUESS (medium) */) {
    SKD_FN(1407db1c0);
    s64 index = *id;  // src: GUESS (medium) -- default-object table index [retyped index -> s64: GUESS (confidence: low), read off the code]
    if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
        if (Papyrus_ObjectReference_Say_guard == -1) {
            BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
            crt_atexit((void*)DestroyDefaultObjectManagerAtExit);
            crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
        }
    }
    // table slot is only valid when its flag byte (+0xbc0) is set; otherwise use null
    Opaque_1407db1c0_action* action = (Opaque_1407db1c0_action*)(g_BGSDefaultObjectManager[index + 0xbc0] ? ((void**)((Struct_1407db1c0_g_BGSDefaultObjectManager_h*)g_BGSDefaultObjectManager)->objects)[index] : 0);  // src: GUESS (medium)
    ActionData ad((void*)this, (void*)action);
    bool result = BGSActionData_ValidateAnimEvent(g_Main_Init_ptr_4, &ad);  // src: GUESS (medium)
    BSFixedString_assign_b11e0(outEvent, &ad.animEvent);
    return result;
}
