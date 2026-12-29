// name: GMemoryHeapPT::DestroyArena  // src: SCALEFORM_SDK (slot 2 of GMemoryHeapPT's vtable 141a9c510 in the GFx 3.3.94 library)
// sub_14117cf30: static forward on the global heap root DAT_14333fdf0 -> sub_14117ce90 (tail call, rdx/r8/r9 unchanged).
// Opaque_14117cf30_a4: an object the code only passes on; src: SHAPE (class not known)
#include "global_names.h"  // global names
struct Opaque_14117cf30_a4;
// Opaque_14117cf30_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117cf30_a3;
// Opaque_14117cf30_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117cf30_a2;
// Opaque_14117cf30_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117cf30_self;
extern "C" void* DAT_14333fdf0;
extern "C" long long GHeapRoot_DestroyArena(void* root, void* a2, void* a3, void* a4);  // 14117ce90

extern "C" long long sub_14117cf30(Opaque_14117cf30_self* self, Opaque_14117cf30_a2* arena /* src: GUESS (medium) */, Opaque_14117cf30_a3* a3, Opaque_14117cf30_a4* a4) {
    return GHeapRoot_DestroyArena(Scaleform_HeapPT_GlobalRoot, arena, a3, a4);
}
