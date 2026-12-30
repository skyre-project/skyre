// name: CombatController::UpdatePathRequest  // src: GUESS (confidence: medium) (resolves handle at holder+0x10, copies path object from owner+0x118 via CopyTo, then refreshes the r)
// sub_1408f10f0: resolve the handle at a2+0x10, hand the path object at (*a1)+0x118 to sub_1411cbb10, and if the handle
// resolved pass a counted copy of it to sub_1406a56b0(ref, &copy). From the retail asm (release order: copy, object,
// handle); drafts dp01 / fk04 compared.
#include "types/NiRefObject.h"
#include "types/CombatPathT.h"
#include <intrin.h>
#include <stdint.h>
struct Actor;
struct BSPathingRequest;

namespace {
// Struct_1408f10f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f10f0_unk00 {
    unsigned char _pad_0[0x118];
    char* unk118;  // 118
};
static_assert(sizeof(Struct_1408f10f0_unk00) == 0x120, "Struct_1408f10f0_unk00 layout");
}

namespace {
// Struct_1408f10f0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f10f0_owner {
    Struct_1408f10f0_unk00* request;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f10f0_owner) == 0x8, "Struct_1408f10f0_owner layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, void* param_2);  // 1406a56b0
extern "C" void BSPathingRequest_CopyTo(BSPathingRequest* src, BSPathingRequest* dst);  // 1411cbb10

namespace {
struct HandleGuard {
    char* p;
    __forceinline ~HandleGuard() {
        if (p) {
            char* ref = p + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 0x8), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)ref)->DeleteThis();
        }
    }
};
struct Counted {
    char* p;
    __forceinline explicit Counted(char* o) : p(o) {
        if (p)
            _InterlockedIncrement((volatile long*)(p + 8));
    }
    __forceinline ~Counted() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            (**(void (***)(char*, unsigned))p)(p, 1);
    }
};
}  // namespace

extern "C" unsigned int sub_1408f10f0(Struct_1408f10f0_owner* owner /* src: GUESS (medium) */, CombatPathT* holder /* src: GUESS (medium) */) {
    unsigned handle = holder->actor;  // src: GUESS (medium)
    HandleGuard hg;  // src: GUESS (medium)
    hg.p = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &hg.p);

    Counted obj(owner->request->unk118);  // src: GUESS (medium)
    BSPathingRequest_CopyTo((BSPathingRequest*)owner->request, (BSPathingRequest*)obj.p);

    bool result = false;  // src: GUESS (high)
    if (hg.p) {
        Counted copy(obj.p);  // src: GUESS (medium)
        result = Actor_SetPathfindingGoal_a56b0((Actor*)hg.p, &copy.p);
    }
    return result;
}
