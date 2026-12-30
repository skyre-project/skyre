// name: CombatController::ApplyPathRequest  // src: GUESS (confidence: low) (resolves handle at request+0x10, copies path via CopyTo, then refreshes the resolved actor's cached )
// sub_1408f1330: template twin of sub_1408f10f0 (retail code identical except nothing); ported from that file by twinport.py.
// sub_1408f1330: resolve the handle at request+0x10, hand the path object at (*pathOwner)+0x118 to sub_1411cbb10, and if the handle
// resolved pass a counted copy of it to sub_1406a56b0(ref, &copy). From the retail asm (release order: copy, object,
// handle); drafts dp01 / fk04 compared.
#include "types/NiRefObject.h"
#include "types/CombatPathT.h"
#include <intrin.h>
#include <stdint.h>
struct Actor;
struct BSPathingRequest;

namespace {
// Struct_1408f1330_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f1330_unk00 {
    unsigned char _pad_0[0x118];
    char* unk118;  // 118
};
static_assert(sizeof(Struct_1408f1330_unk00) == 0x120, "Struct_1408f1330_unk00 layout");
}

namespace {
// Struct_1408f1330_pathOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f1330_pathOwner {
    Struct_1408f1330_unk00* request;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f1330_pathOwner) == 0x8, "Struct_1408f1330_pathOwner layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, void* copyOut /* src: GUESS (medium) (out-pointer to counted copy) */);  // 1406a56b0
extern "C" void BSPathingRequest_CopyTo(BSPathingRequest* src /* src: GUESS (low) (path source) */, BSPathingRequest* dst /* src: GUESS (low) (path destination) */);  // 1411cbb10

namespace {
struct HandleGuard {
    char* p;  // src: GUESS (medium) (handle target, released in dtor)
    __forceinline ~HandleGuard() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 0x8), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)ref)->DeleteThis();
        }
    }
};
struct Counted {
    char* p;  // src: GUESS (medium) (refcounted object pointer)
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

extern "C" unsigned int sub_1408f1330(Struct_1408f1330_pathOwner* pathOwner /* src: GUESS (low) (object whose +0x118 holds the path) */,
                                      CombatPathT* request /* src: GUESS (low) (request struct holding the handle at +0x10) */) {
    unsigned handle = request->actor;  // src: GUESS (medium) (handle read from request+0x10)
    HandleGuard hg;  // src: GUESS (medium) (scope guard for resolved handle)
    hg.p = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &hg.p);

    Counted obj(pathOwner->request->unk118);  // src: GUESS (medium) (path object, counted)
    BSPathingRequest_CopyTo((BSPathingRequest*)pathOwner->request, (BSPathingRequest*)obj.p);

    bool result = false;  // src: GUESS (high) (return value, set only if handle resolved)
    if (hg.p) {
        Counted copy(obj.p);  // src: GUESS (medium) (counted copy passed by address)
        result = Actor_SetPathfindingGoal_a56b0((Actor*)hg.p, &copy.p);
    }
    return result;
}
