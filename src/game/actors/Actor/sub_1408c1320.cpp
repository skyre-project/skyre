// name: ActorCombat::CreateReturnToCombatAreaPath  // src: GUESS (confidence: medium) (allocates a CombatPath with ReturnToCombatArea goal, attaches it to the actor's movement controller,)
// sub_1408c1320: allocates and constructs CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>
#include "types/MemoryManager.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct Actor;
struct CombatPath;
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_141962c50[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" CombatPath* CombatPath_ctor(CombatPath* self, Actor* src);  // 1408d8ba0
extern "C" void CombatPath_BuildRequest(void* param_1);  // 1408da190
extern "C" void CombatPath_SetSpeed_d95e0(void* self, int param_2);  // 1408d95e0

namespace {

struct Ref1 {
    void** vtbl;
    volatile long rc;
};

struct Ref2 {
    void** vtbl;
    volatile long rc;
};

struct SmartPtr1 {
    Ref1* p;

    __forceinline SmartPtr1() : p(nullptr) {}

    __forceinline SmartPtr1(const SmartPtr1& other /* src: GUESS (medium) */) : p(other.p) {
        if (p) {
            _InterlockedIncrement(&p->rc);
        }
    }

    __forceinline ~SmartPtr1() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            (*(void (**)(Ref1*, unsigned int))((char*)p->vtbl + 0x0))(p, 1);
        }
    }
};

struct SmartPtr2 {
    Ref2* p;

    __forceinline SmartPtr2(const SmartPtr2& other /* src: GUESS (medium) */) {
        Ref2* ref = other.p;  // src: GUESS (medium)
        p = ref;
        if (ref) {
            _InterlockedIncrement(&ref->rc);
        }
        p = ref;
    }

    __forceinline ~SmartPtr2() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            (*(void (**)(Ref2*))((char*)p->vtbl + 0x8))(p);
        }
    }
};

struct CombatPathDestinationLocation {
    uint64_t f0;
    uint16_t f8;
    char pad0a[6];  // retail reads f10 at +0x10 and allocates 0xb0; without the gap f10 sat at +0xc (0xa8)
    float f10;
    float f14;
    float f18;
    SmartPtr2 ptr20;
    float f28;
    float f2c;
    float f30;
};

struct CombatPathingGoalPolicyReturnToCombatArea {
    uint64_t lo;
    uint64_t hi;
};

struct CombatPathingSearchPolicyStandard {
    uint32_t f0;
    uint32_t f4;
    uint32_t f8;
    uint64_t f10;
    uint32_t f18;

    __forceinline CombatPathingSearchPolicyStandard(const CombatPathingSearchPolicyStandard& other /* src: GUESS (medium) */)
        : f0(other.f0), f4(other.f4), f8(other.f8), f10(other.f10), f18(other.f18) {}
};

struct CombatPathRequestTemp {
    SmartPtr1 ptr0;
    CombatPathDestinationLocation dest;
    CombatPathingGoalPolicyReturnToCombatArea goal;

    __forceinline CombatPathRequestTemp(
        const CombatPathDestinationLocation& destination /* src: GUESS (medium) */,
        const CombatPathingGoalPolicyReturnToCombatArea& goalPolicy /* src: GUESS (medium) */)
        : ptr0(), dest(destination), goal(goalPolicy) {}
};

struct CombatPathBase {
    void* vptr;
    char pad[0x30];

    __forceinline CombatPathBase(void* owner /* src: GUESS (medium) */) {
        CombatPath_ctor((CombatPath*)this, (Actor*)owner);
    }

    __forceinline ~CombatPathBase() {}
};

struct CombatPathObj : CombatPathBase {
    CombatPathRequestTemp req;
    uint64_t unk88;
    CombatPathingSearchPolicyStandard search;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static __forceinline void operator delete(void*, size_t) noexcept {}

    __forceinline CombatPathObj(
        void* owner /* src: GUESS (medium) */,
        const CombatPathRequestTemp& request /* src: GUESS (medium) */,
        const CombatPathingSearchPolicyStandard& policy /* src: GUESS (medium) */)
        : CombatPathBase(owner), req(request), search(policy) {
        vptr = vtbl_141962c50;
    }
};

}  // namespace

extern "C" void* sub_1408c1320(
    Actor* self /* src: GUESS (medium) */,
    const CombatPathDestinationLocation* destination /* src: GUESS (medium) */,
    const CombatPathingGoalPolicyReturnToCombatArea* goal /* src: GUESS (medium) */,
    const CombatPathingSearchPolicyStandard* searchPolicy /* src: GUESS (medium) */,
    unsigned int flags /* src: GUESS (low) */) {
    CombatPathObj* path = new CombatPathObj((void*)self, CombatPathRequestTemp(*destination, *goal), *searchPolicy);  // src: GUESS (medium)
    CombatPath_BuildRequest(path);  // src: GUESS (low)
    CombatPath_SetSpeed_d95e0(path, flags);  // src: GUESS (low)
    return path;  // src: GUESS (low)
}
