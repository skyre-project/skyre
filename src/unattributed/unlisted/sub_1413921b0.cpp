// name: BethesdaNet_DeleteObject  // src: GUESS (confidence: medium) (calls virtual dtor slot 0 with flag 0, then frees through registered hook)
// sub_1413921b0 -- bethesda.net deleter: when a2 is non-null, call its virtual slot 0 with 0 (non-deleting
// destructor), then release the memory through the registered free hook (*DAT_143356370) when an allocator is
// registered (*DAT_143356368 != 0) and the hook is set. a1 is unused. asm2cpp left it as a residual trap stub.
// (The caller sub_14138f980.cpp spells it sub_1413921B0 -- upper case -- and so still links the closure stub.)
#include "polymorphic_object.h"
#include "global_names.h"  // global names

// Opaque_1413921b0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413921b0_unused;
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void sub_1413921b0(Opaque_1413921b0_unused* unused /* src: GUESS (high) */, void** obj /* src: GUESS (medium) */) {
    if (!obj) return;
    ((PolymorphicObject*)obj)->DeletingDtor(0);
    // allocator registered?
    if (*(void**)g_bnet_ModDetails_dtor_pItem) {
        void (*freeHook)(void*) = *(void (**)(void*))g_bnet_ModDetails_dtor_ptr;  // src: GUESS (medium)
        if (freeHook) freeHook(obj);
    }
}
