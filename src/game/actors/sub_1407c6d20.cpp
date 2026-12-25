// name: ActorPitchDeltaChannel<Actor,float>::operator()  // src: LE_MAP (??R?$ActorPitchDeltaChannel@VActor@@M@@IAEXABVBSFixedStringCI@@ABVActor@@AAM@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1407c6d20: call sub_1406af210(a4), store result * 57.295776f into *a5, return a5
#include "types/Actor.h"

// Opaque_1407c6d20_unused0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c6d20_unused0;

// Opaque_1407c6d20_unused1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c6d20_unused1;

// Opaque_1407c6d20_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c6d20_unused2;
extern "C" float sub_1406af210(Actor* p);

extern "C" float* sub_1407c6d20(Opaque_1407c6d20_unused0* unused0 /* src: GUESS (low) */, Opaque_1407c6d20_unused1* unused1 /* src: GUESS (low) */, Opaque_1407c6d20_unused2* unused2 /* src: GUESS (low) */, Actor* angleSource /* src: GUESS (low) */, float* outDegrees /* src: GUESS (medium) */) {
    // 57.295776f converts radians to degrees
    float radians = sub_1406af210(angleSource);  // src: GUESS (medium)
    *outDegrees = radians * 57.295776f;
    return outDegrees;  // src: GUESS (low)
}
