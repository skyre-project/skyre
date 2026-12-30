// name: GMemoryHeapPT::ArenaIsEmpty  // src: SCALEFORM_SDK (slot 3 of GMemoryHeapPT's vtable 141a9c510 in the GFx 3.3.94 library)
// sub_14117c610: static forward on the global heap root DAT_14333fdf0 -> sub_14117c590 (tail call, rdx/r8/r9 unchanged).
// Opaque_14117c610_a4: an object the code only passes on; src: SHAPE (class not known)
#include "global_names.h"  // global names
struct Opaque_14117c610_a4;
// Opaque_14117c610_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117c610_a3;
// Opaque_14117c610_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117c610_a2;
// Opaque_14117c610_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117c610_self;
extern "C" void* DAT_14333fdf0;
extern "C" long long GHeapRoot_ArenaIsEmpty(void* root, void* a2, void* a3, void* a4);  // 14117c590

extern "C" long long sub_14117c610(Opaque_14117c610_self* self, Opaque_14117c610_a2* arena /* src: GUESS (medium) */, Opaque_14117c610_a3* arenaInfo /* src: GUESS (low) */, Opaque_14117c610_a4* arenaExtra /* src: GUESS (low) */) {
    return GHeapRoot_ArenaIsEmpty(Scaleform_HeapPT_GlobalRoot, arena, arenaInfo, arenaExtra);
}
