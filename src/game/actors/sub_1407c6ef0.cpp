// name: ActorDirectionChannel<Actor,float>::Reset  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ActorDirectionChannel<Actor,float>::Reset: slot 2, ResetImpl, of BSTAnimationGraphDataChannel<Actor,float,ActorDirectionChannel> jumps to it; sets the graph variable for the direction back)
// sub_1407c6ef0: calls sub_1401544f0(), then tail-dispatches vtable slot +0x80 of (a2+0x38) with (a2+0x38, ret+0x518, a1).
#include "types/IAnimationGraphManagerHolder.h"
#include "types/Actor.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"

namespace {
// Struct_1407c6ef0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407c6ef0_a1 {
    unsigned char _pad_0[0x38];
    void* graphManagerHolder;  // 38  src: GUESS (medium)
};
}

// Opaque_1407c6ef0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c6ef0_arg;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0

// Byte-offset arithmetic below (+0x518 on the singleton, +0x80 vtable slot), so the pointers stay char*.
extern "C" long long sub_1407c6ef0(Opaque_1407c6ef0_arg* arg /* src: GUESS (low) */, Actor* obj /* src: GUESS (medium) */) {
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) singleton base, offset 0x518 used
    // Interface sub-object at Actor+0x38 (the __vftable_IAnimationGraphManagerHolder_ slot).
    IAnimationGraphManagerHolder* animGraphHolder = (IAnimationGraphManagerHolder*)&(((Struct_1407c6ef0_a1*)obj)->graphManagerHolder);  // src: GUESS (medium) interface sub-object
    return ((long long (*)(void*, void*, void*))(*(const IAnimationGraphManagerHolder_vtbl**)animGraphHolder)->GetGraphVariableImpl1)(animGraphHolder, &fixedStrings->direction, arg);
}
