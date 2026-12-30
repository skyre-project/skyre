// name: Actor::CleanupAndReleaseRef  // src: GUESS (confidence: low) (resolves handle to Actor, conditional head-track/ragdoll cleanup, then decrements refcount and relea)
// sub_140789400: resolve handle, conditional vcall cleanup, then refcount release of sub-object at +0x20.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140789400_Get3D2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140789400_Get3D2 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low) (field of NiAVObject)
};
}
struct Actor;

namespace {
// Struct_140789400_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140789400_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140789400_unk20) == 0x10, "Struct_140789400_unk20 layout");
}

namespace {
// Struct_140789400_actor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140789400_actor {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    Struct_140789400_unk20* handleRefObject;      // 20  src: GUESS (medium)
    long refCount;                         // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int lifeState;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_140789400_actor) == 0xD0, "Struct_140789400_actor layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0: BSPointerHandle::get
extern "C" char Actor_ShouldBeRagdolled(Actor* self);  // 140687c20: Actor::ShouldBeRagdolled
extern "C" char FootIKUtils_ApplyFootIKErrorFeedback(void* self);  // 1407dd0f0
extern "C" void sub_140687590(Actor* self);

extern "C" unsigned sub_140789400(int handle /* src: GUESS (medium) */) {
    int handleValue = handle;  // src: GUESS (medium)
    char* resolved = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleValue, &resolved);
    Struct_140789400_actor* actor = (Struct_140789400_actor*)resolved;  // src: GUESS (medium)
    char inRagdoll = Actor_ShouldBeRagdolled((Actor*)actor);  // src: GUESS (medium)
    // Object-side cleanup only when the bound object is not in a special state (flag 0x100000 on its sub-record).
    if (((TESObjectREFR*)actor)->Get3D2() != nullptr &&
        ((((Struct_140789400_Get3D2*)(((TESObjectREFR*)actor)->Get3D2()))->flags) & 0x100000) == 0) {
        if ((actor->lifeState & 0x3c000) == 0 && !inRagdoll)
            FootIKUtils_ApplyFootIKErrorFeedback(actor);
        sub_140687590((Actor*)actor);
    }
    ((Actor*)actor)->UpdateNoAI(0.0f);
    unsigned remaining = (unsigned)_InterlockedExchangeAdd(&actor->refCount, -1) - 1;  // src: GUESS (medium)
    // Release the owned sub-object at +0x20 when the count reaches a 0x400 boundary.
    if ((remaining & 0x3ff) == 0)
        return ((unsigned int (*)(void*))(*(const NiRefObject_vtbl**)&actor->handleRefObject)->DeleteThis)(&actor->handleRefObject);
    return remaining;  // src: GUESS (low)
}
