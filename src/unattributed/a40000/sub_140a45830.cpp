// name: Papyrus_ObjectReference_GetAngleX  // src: EXE (Papyrus native registration "ObjectReference"."GetAngleX")
// sub_140a45830 -- r8 = object: returns its float at +0x48 converted radians -> degrees
// (constant DAT_14182480c = 57.2957763671875f).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"

// Opaque_140a45830_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a45830_unused2;
extern "C" float sub_140a45830(BSScript__Internal__VirtualMachine* unused1 /* src: GUESS (low) */, Opaque_140a45830_unused2* unused2 /* src: GUESS (low) */, TESObjectREFR* self) {
    return self->data.angle.x * 57.2957763671875f;
}
