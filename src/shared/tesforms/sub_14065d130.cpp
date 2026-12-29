// name: TESForm_RegisterWithManager  // src: GUESS (confidence: low) (null-guarded; fetches a singleton via sub_140662e10 and passes obj to sub_140664690)
// sub_14065d130: if (a1) sub_140664690(sub_140662e10(), a1);
#include "types/Struct_1406635b0.h"

// Opaque_14065d130_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065d130_obj;
extern "C" void* BSTSingletonImplicit_StageEventSource_QInstance(void);  // 140662e10
extern "C" void BSTEventSource_RemoveEventSink_64690(void* a, void* b);  // 140664690

extern "C" void sub_14065d130(Opaque_14065d130_obj* obj /* src: GUESS (low) (passed to sub_140664690 as second arg) */) {
    if (obj) {
        Struct_1406635b0* manager = (Struct_1406635b0*)BSTSingletonImplicit_StageEventSource_QInstance();  // src: GUESS (low) (returned by sub_140662e10, first arg to sub_140664690)
        BSTEventSource_RemoveEventSink_64690(manager, obj);
    }
}
