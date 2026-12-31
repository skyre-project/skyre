// CombatBehaviorContextCover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorContextCover.h
#include "types/CombatBehaviorContextCover.h"
#include "types/CombatController.h"
#include "types/NiRefObject.h"
#include "types/CombatCoverLocation.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
struct Actor;
namespace {
// Struct_1408d3180_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d3180_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408d3180_unk158) == 0x28, "Struct_1408d3180_unk158 layout");
}
// Opaque_140875d90_mgr3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140875d90_mgr3;
// Opaque_1408d3180_ptr0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d3180_ptr0;
// Opaque_1408d3180_ref0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d3180_ref0;
namespace {
// Struct_1408d3180_tlsObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d3180_tlsObj {
    unsigned char _pad_0[0x158];
    Struct_1408d3180_unk158* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d3180_tlsObj) == 0x160, "Struct_1408d3180_tlsObj layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Actor_IsPointInViewCone(Actor* self, void* p, float a3);  // 1406a3290
extern "C" bool CombatCoverUtilities_CheckCoverSafe(void* a1, void* a2);  // 140815060
extern "C" void sub_1408f2180(void* self, void* outMin, void* outMax);
extern "C" __declspec(thread) char* tls_currentThread;
namespace {

struct HandleOrPtr {
    unsigned handle;
    char* ptr;
};

struct RefPairGuard {
    char* ref;
    char* ptr;

    __forceinline RefPairGuard(const HandleOrPtr& src) : ref(nullptr) {
        if (src.handle) {
            unsigned h = src.handle;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &ref);
            ptr = ref;
        } else {
            ptr = src.ptr;
        }
    }

    __forceinline ~RefPairGuard() {
        if (ref) {
            char* base = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

__forceinline HandleOrPtr GetSlot0(CombatController* proc) {
    HandleOrPtr r;
    if (proc->cacheCount) {
        r.ptr = (char*)proc->cachedAttacker;
        r.handle = 0;
    } else {
        r.handle = proc->attackerHandle;
        r.ptr = nullptr;
    }
    return r;
}

__forceinline HandleOrPtr GetSlot1(CombatController* proc) {
    HandleOrPtr r;
    if (proc->cacheCount) {
        r.ptr = (char*)proc->cachedTarget;
        r.handle = 0;
    } else {
        r.handle = proc->targetHandle;
        r.ptr = nullptr;
    }
    return r;
}

}

// sub_1408d3180  name: CombatBehaviorContextCover::CheckCoverLocation  // src: LE_MAP (?CheckCoverLocation@CombatBehaviorContextCover@@QBE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 5.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// Checks distance, view cone, and line-of-sight between the TLS actor/target pair and *coverBase.
unsigned int CombatBehaviorContextCover::CheckCoverLocation() {
    SKD_FN(1408d3180);
    void** coverBase = (void**)this;
    bool result = true;
    if ((*coverBase)) {
        Struct_1408d3180_tlsObj* tlsObj = (Struct_1408d3180_tlsObj*)tls_currentThread;
        Opaque_140875d90_mgr3* proc0 = (Opaque_140875d90_mgr3*)(tlsObj->controller)->unk20;
        HandleOrPtr firstSlotPair = GetSlot0((CombatController*)proc0);

        Opaque_1408d3180_ref0* ref0 = nullptr;
        Opaque_1408d3180_ptr0* ptr0;
        RefPairGuard firstSlotGuard(firstSlotPair);
        ref0 = (Opaque_1408d3180_ref0*)firstSlotGuard.ref;
        ptr0 = (Opaque_1408d3180_ptr0*)firstSlotGuard.ptr;

        tlsObj = (Struct_1408d3180_tlsObj*)tls_currentThread;
        Opaque_140875d90_mgr3* proc1 = (Opaque_140875d90_mgr3*)(tlsObj->controller)->unk20;
        HandleOrPtr secondSlotPair = GetSlot1((CombatController*)proc1);

        RefPairGuard secondSlotGuard(secondSlotPair);
        TESObjectREFR* ptr1 = (TESObjectREFR*)(secondSlotGuard.ptr);

        CombatCoverLocation* target = (CombatCoverLocation*)*coverBase;
        float dz = ptr1->data.location.z - target->coverLocation.z;
        float dy = ptr1->data.location.y - target->coverLocation.y;
        float dx = ptr1->data.location.x - target->coverLocation.x;
        float distSq = (dx * dx + dy * dy) + dz * dz;

        float minDist = 0.0f;
        float maxDist = 0.0f;
        sub_1408f2180(ptr0, &minDist, &maxDist);

        if ((minDist * minDist) > distSq ||
            (maxDist * maxDist) < distSq ||
            (Actor_IsPointInViewCone((Actor*)ptr1, (char*)&((CombatCoverLocation*)*coverBase)->coverLocation, 1.5707964f) &&
             !CombatCoverUtilities_CheckCoverSafe(*coverBase, &ptr1->data.location))) {
            result = false;
        }
    }
    return (unsigned int)(bool)(result);
}
