// name: ActorRollChannel<Actor,float>::operator()  // src: LE_MAP (??R?$ActorRollChannel@VActor@@M@@IAEXABVBSFixedStringCI@@ABVActor@@AAM@Z, matched by call graph: the one unmatched callee of a matched caller)
// Converts the float result of sub_1406af1f0(a4) from radians to degrees, stores it to *a5, returns a5.
#include "types/Actor.h"

// Opaque_1407c6ba0_unusedArg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c6ba0_unusedArg1;

// Opaque_1407c6ba0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c6ba0_unusedArg2;

// Opaque_1407c6ba0_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c6ba0_unusedArg3;
extern "C" float sub_1406af1f0(Actor* angleSource);

extern "C" float* sub_1407c6ba0(Opaque_1407c6ba0_unusedArg1* unusedArg1 /* src: GUESS (high) */, Opaque_1407c6ba0_unusedArg2* unusedArg2 /* src: GUESS (high) */, Opaque_1407c6ba0_unusedArg3* unusedArg3 /* src: GUESS (high) */, Actor* angleSource /* src: GUESS (low) */, float* outDegrees /* src: GUESS (medium) */) {
    float radians = sub_1406af1f0(angleSource);  // src: GUESS (medium)
    *outDegrees = radians * 57.295776f;
    return outDegrees;  // src: GUESS (low)
}
