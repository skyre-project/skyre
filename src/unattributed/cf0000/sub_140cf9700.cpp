// name: TestSlotVirtualPredicate  // src: GUESS (confidence: low) (indexes a pointer array at self+0x60, returns virtual slot+0x30arg, arg2 != 0, false if null)
// sub_140cf9700: if slot[a2] (at +0x60) is non-null, return virtual +0x30(slot, a3, a4) != 0; else false.
#include "types/BSIInputDevice.h"

namespace {
// Struct_140cf9700_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cf9700_self_h {
    unsigned char _pad_0[0x60];
    unsigned char devices[0x8];  // 60  src: GUESS (medium)
};
}

// Opaque_140cf9700_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cf9700_arg2;
extern "C" bool sub_140cf9700(char* self /* src: GUESS (medium) */, int slotIndex /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */, Opaque_140cf9700_arg2* keyCodeOut /* src: GUESS (low) */) {
    BSIInputDevice* slot = ((BSIInputDevice**)((Struct_140cf9700_self_h*)self)->devices)[(long long)slotIndex];  // src: GUESS (medium)
    if (!slot) return false;
    return (unsigned char)slot->GetKeyCodeFromID(arg, keyCodeOut) != 0;
}
