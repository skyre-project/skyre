// name: ActorPitchChannel<Actor,float>::operator()  // src: LE_MAP (??R?$ActorPitchChannel@VActor@@M@@IAEXABVBSFixedStringCI@@ABVActor@@AAM@Z, matched by call graph: the one unmatched callee of a matched caller)
// Calls sub_1406af1d0 on the 4th arg, scales the float result by 180/pi (degrees conversion), stores to *a5 and returns a5.
#include "types/Actor.h"

// Opaque_1407c6b70_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c6b70_ctx;

// Opaque_1407c6b70_unused1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c6b70_unused1;

// Opaque_1407c6b70_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c6b70_unused2;
extern "C" float sub_1406af1d0(Actor* a);

extern "C" float* sub_1407c6b70(Opaque_1407c6b70_ctx* ctx /* src: GUESS (low) */, Opaque_1407c6b70_unused1* unused1 /* src: GUESS (low) */, Opaque_1407c6b70_unused2* unused2 /* src: GUESS (low) */, Actor* source /* src: GUESS (medium) */, float* outDegrees /* src: GUESS (medium) */) {
    float radians = sub_1406af1d0(source);  // src: GUESS (medium)
    // 180/pi: radians to degrees
    *outDegrees = radians * 57.295776f;
    return outDegrees;  // src: GUESS (low)
}
