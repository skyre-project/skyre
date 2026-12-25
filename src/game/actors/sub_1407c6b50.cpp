// name: ActorTargetSpeedChannel<Actor,float>::operator()  // src: LE_MAP (??R?$ActorTargetSpeedChannel@VActor@@M@@IAEXABVBSFixedStringCI@@ABVActor@@AAM@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1407c6b50: forwards r9 to sub_1406af190, stores its float result through the 5th arg and returns that pointer
#include "types/Actor.h"

// Opaque_1407c6b50_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c6b50_arg1;

// Opaque_1407c6b50_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c6b50_arg2;

// Opaque_1407c6b50_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c6b50_arg3;
extern "C" float sub_1406af190(Actor* a);

extern "C" float* sub_1407c6b50(Opaque_1407c6b50_arg1* arg1 /* src: GUESS (low) */, Opaque_1407c6b50_arg2* arg2 /* src: GUESS (low) */, Opaque_1407c6b50_arg3* arg3 /* src: GUESS (low) */, Actor* source /* src: GUESS (medium) */, float* result /* src: GUESS (medium) */) {
    // arg1..arg3 are unused in this function
    *result = sub_1406af190(source);
    return result;
}
