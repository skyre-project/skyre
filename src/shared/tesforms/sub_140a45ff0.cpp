// name: Papyrus_ObjectReference_Is3DLoaded  // src: EXE (Papyrus native registration "ObjectReference"."Is3DLoaded")
// Returns whether the virtual Get3D2 slot (+0x380) of self yields a non-null 3D node.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"

// Opaque_140a45ff0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a45ff0_unused2;
extern "C" bool sub_140a45ff0(BSScript__Internal__VirtualMachine* unused1 /* src: GUESS (low) */, Opaque_140a45ff0_unused2* unused2 /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (medium) */) {
    // slot 0x070 (Get3D2) is at offset 0x380
    return self->Get3D2() != nullptr;
}
