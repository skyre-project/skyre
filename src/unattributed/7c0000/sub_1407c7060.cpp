// name: ActorWardHealthChannel<Actor,float>::operator()  // src: LE_MAP (??R?$ActorWardHealthChannel@VActor@@M@@IAEXABVBSFixedStringCI@@ABVActor@@AAM@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1407c7060: if sub_1406d8510(a4) <= 0 store 0 to *a5, else store vcall(a4+0xB8, 0x3F) / value; return a5
#include "types/ActorValueOwner.h"
#include "types/Actor.h"

// Opaque_1407c7060_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c7060_a2;

// Opaque_1407c7060_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c7060_a3;

// Opaque_1407c7060_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c7060_ctx;
extern "C" float Actor_GetMaxWardPower(Actor* self);  // 1406d8510

extern "C" float* sub_1407c7060(Opaque_1407c7060_ctx* ctx /* src: GUESS (low) */, Opaque_1407c7060_a2* a2 /* src: GUESS (low) */, Opaque_1407c7060_a3* a3 /* src: GUESS (low) */, Actor* target /* src: GUESS (medium) */, float* out /* src: GUESS (high) */) {
    float scale = Actor_GetMaxWardPower(target);  // src: GUESS (medium)
    if (scale <= 0.0f) {
        *out = 0.0f;
        return out;  // src: GUESS (low)
    }
    ActorValueOwner* subObj = (ActorValueOwner*)&static_cast<ActorValueOwner&>(*target);  // src: GUESS (medium)
    // vtable slot 1 with arg 0x3F, result divided by scale
    float raw = subObj->GetActorValue(0x3f);  // src: GUESS (low)
    *out = raw / scale;
    return out;  // src: GUESS (low)
}
