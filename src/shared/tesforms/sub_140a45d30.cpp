// name: Papyrus_ObjectReference_GetMass  // src: EXE (Papyrus native registration "ObjectReference"."GetMass")
// sub_140a45d30: call vfunc+0x380 on a3, then tail-call sub_1404058f0 on the result.
#include "types/NiAVObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/NiObject.h"

// Opaque_140a45d30_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a45d30_unused2;

extern "C" float NiAVObject_GetHierarchyMass(NiObject* a);  // 1404058f0

extern "C" float sub_140a45d30(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a45d30_unused2* unused2 /* src: GUESS (low) */, TESObjectREFR* source /* src: GUESS (low) */) {
    // Virtual slot 0x380 (index 112) on source yields the object passed to sub_1404058f0.
    NiAVObject* result = source->Get3D2();  // src: GUESS (medium)
    return NiAVObject_GetHierarchyMass(result);
}
