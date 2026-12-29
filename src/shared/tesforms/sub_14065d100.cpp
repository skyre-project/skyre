// name: TESForm::DetachFromOwner  // src: GUESS (confidence: low) (null-checks obj, fetches owner via sub_140662e10, then calls sub_1406635b0owner, obj to unlink it)
// sub_14065d100: if (a1) sub_1406635b0(sub_140662e10(a1), a1)
#include "types/Struct_1406635b0.h"

// Opaque_14065d100_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065d100_obj;
extern "C" void* BSTSingletonImplicit_StageEventSource_QInstance(void* obj /* src: GUESS (low) */);  // 140662e10
extern "C" void sub_1406635b0(void* owner /* src: GUESS (low) */, void* form /* src: GUESS (low) */);

extern "C" void sub_14065d100(Opaque_14065d100_obj* obj /* src: GUESS (medium) */) {
    if (obj) {
        Struct_1406635b0* owner = (Struct_1406635b0*)BSTSingletonImplicit_StageEventSource_QInstance(obj);  // src: GUESS (low)
        sub_1406635b0(owner, obj);
    }
}
