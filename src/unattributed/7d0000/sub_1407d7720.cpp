// name: `anonymous namespace'::GetControlFromActor  // src: LE_MAP (?GetControlFromActor@?A0x2c046c33@@YAPAVIMovementMotionDrivenControl@@AAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 8.7)
#include "polymorphic_object.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/IMovementMotionDrivenControl.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHold_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1407d7720_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407d7720_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
struct Actor;

extern "C" char* Actor_QMovementControllerNPC(Actor* a);  // 1406a51b0
extern "C" char DAT_14324f0b0[];

namespace {
struct RefHold {
    char* p;
    __forceinline ~RefHold() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_RefHold_p*)p)->unk08[0], -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

extern "C" IMovementMotionDrivenControl* sub_1407d7720(Actor* self /* src: GUESS (medium) */) {
    IMovementMotionDrivenControl* result = 0;  // src: GUESS (medium)
    RefHold holder;  // src: GUESS (low)
    // Take a counted reference on the object returned by the lookup; released by ~RefHold.
    holder.p = *(char**)Actor_QMovementControllerNPC(self);
    if (holder.p) {
        _InterlockedIncrement((volatile long*)&((Struct_1407d7720_p*)holder.p)->refCount[0]);
        // Slot 0x18 of the held object's vtable, called with the global key DAT_14324f0b0.
        result = (IMovementMotionDrivenControl*)((IMovementControllerRegisterInterface*)holder.p)->GetInterface_3(IMovementMotionDrivenControl_TypeString);
    }
    return result;
}
