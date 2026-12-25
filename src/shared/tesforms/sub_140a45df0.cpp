// name: Papyrus_ObjectReference_GetHeight  // src: EXE (Papyrus native registration "ObjectReference"."GetHeight")
// sub_140a45df0: returns ((float*)vfunc_3a0(a3))[2] - ((float*)vfunc_398(a3))[2]
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"

// Opaque_140a45df0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a45df0_a2;
extern "C" float sub_140a45df0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a45df0_a2* a2 /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */) {
    float posOut[3];  // src: GUESS (medium) out buffer for vfunc_3a0, 12 bytes = 3 floats
    float boundsOut[7];  // src: GUESS (low) out buffer for vfunc_398, 28 bytes
    float* vecA = (float*)obj->GetBoundMax(posOut);  // src: GUESS (medium)
    float* vecB = obj->GetBoundMin(boundsOut);  // src: GUESS (medium)
    // z component difference (index 2 of each float triple)
    return vecA[2] - vecB[2];
}
