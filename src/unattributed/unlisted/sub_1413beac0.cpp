// name: MemoryManager_Free  // src: GUESS (confidence: low) (null check, then tail-calls a free hook from a global only if an allocator is registered)
// sub_1413beac0 -- bethesda.net free hook: when block is non-null, an allocator is registered (*DAT_143356368 != 0)
// and the free hook *DAT_143356370 is set, tail-call it with block. asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv) (sub_1413befa0 stores its address
// as a deleter).
#include "global_names.h"  // global names

// Opaque_1413beac0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413beac0_block;
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void sub_1413beac0(Opaque_1413beac0_block* block /* src: GUESS (medium) memory block being freed */) {
    if (!block) return;
    if (!*(void**)g_bnet_ModDetails_dtor_pItem) return;
    void (*freeHook)(void*) = *(void (**)(void*))g_bnet_ModDetails_dtor_ptr;  // src: GUESS (medium) free hook pointer stored at DAT_143356370
    if (freeHook) freeHook(block);
}
