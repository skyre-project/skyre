// name: BethesdaNet_FreeHook  // src: GUESS (confidence: medium) (null-checks p, then tail-calls the free hook pointer stored at DAT_143356370 when an allocator is re)
// sub_1413b7990 -- bethesda.net free hook (same body as sub_1413beac0): when p is non-null, an allocator is
// registered (*DAT_143356368 != 0) and the free hook *DAT_143356370 is set, tail-call it with p. Not in the worklist
// but sub_1413b7e30 stores its address as a deleter and nothing defined it (closure stub). asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).
#include "global_names.h"  // global names

// Opaque_1413b7990_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413b7990_mem;
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void sub_1413b7990(Opaque_1413b7990_mem* mem /* src: GUESS (medium) */) {
    if (!mem) return;
    if (!*(void**)g_bnet_ModDetails_dtor_pItem) return;
    void (*freeHook)(void*) = *(void (**)(void*))g_bnet_ModDetails_dtor_ptr;  // src: GUESS (medium) (stored free-hook pointer)
    if (freeHook) freeHook(mem);
}
