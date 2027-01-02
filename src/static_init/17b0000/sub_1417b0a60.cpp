// name: bhkIWorldStepListener_Init  // src: GUESS (confidence: medium) (stores vtbl_141a06300 bhkIWorldStepListener into a global; builds a 0x1E-element array; registers an atexit re)
// sub_1417b0a60: static-init thunk; atexit-register DAT_1420c5c48, construct 0x1E-element array at DAT_1420c5b58, store vtable into DAT_1420c5b40.
#include "counted_array_delete.h"
#include "global_names.h"

extern "C" void BSTArray_NiPointer_dtor_d7de0(void* array);             // 140bd7de0
extern "C" void NiPointer_Release_55d00(void* pointer);                // 140555d00
extern "C" char vtbl_141a06300[];                                      // bhkIWorldStepListener

namespace {
struct GraphPhysicsStepListener {
    void* vtable;              // 000
    char unknown008[0x10];     // 008
    void* pointers[30];        // 018  smart pointers
    char array[0x18];          // 108  an array of smart pointers

    __forceinline ~GraphPhysicsStepListener() {
        BSTArray_NiPointer_dtor_d7de0(array);
        DestroyArray<8, 30, NiPointer_Release_55d00>(pointers);
        vtable = vtbl_141a06300;
    }
};
}
extern "C" GraphPhysicsStepListener DAT_1420c5b40;

extern "C" void sub_1417b0a60() throw(...) { g_GraphPhysicsStepListener.~GraphPhysicsStepListener(); }
