// name: Papyrus_ObjectReference_GetWidth  // src: EXE (Papyrus native registration "ObjectReference"."GetWidth")
// sub_140a45da0: returns *vfunc0x3a0(obj) - *vfunc0x398(obj) as float (obj in R8, two 12/28-byte scratch buffers)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"

// Opaque_140a45da0_unusedRdx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a45da0_unusedRdx;
extern "C" float sub_140a45da0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a45da0_unusedRdx* unusedRdx /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (high) */) {
    char upperBuffer[12];  // src: GUESS (medium)
    char lowerBuffer[28];  // src: GUESS (medium)
    float* upperValue = (float*)obj->GetBoundMax(upperBuffer);  // src: GUESS (medium)
    return *upperValue - *obj->GetBoundMin((float*)lowerBuffer);
}
