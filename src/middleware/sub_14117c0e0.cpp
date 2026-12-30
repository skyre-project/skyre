// name: GMemoryHeapPT::AddRef  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.857; declared void GMemoryHeapPT::AddRef(void))
// Enter a critical section in the global object, increment a counter at +0x20 of a1, leave the section.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14117c0e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117c0e0_a1 {
    unsigned char _pad_0[0x20];
    unsigned int refCount;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14117c0e0_a1) == 0x24, "Struct_14117c0e0_a1 layout");
}

namespace {
// Struct_14117c0e0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117c0e0_v1 {
    unsigned char _pad_0[0x888];
    unsigned char lock[0x8];  // 888  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14117c0e0_v1) == 0x890, "Struct_14117c0e0_v1 layout");
}

extern "C" void* DAT_14333fdf0;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14117c0e0(Struct_14117c0e0_a1* heapStats /* src: GUESS (low) */) {
    Struct_14117c0e0_v1* globalRoot = (Struct_14117c0e0_v1*)Scaleform_HeapPT_GlobalRoot;
    EnterCriticalSection((LPCRITICAL_SECTION)&globalRoot->lock);
    ++heapStats->refCount;
    LeaveCriticalSection((LPCRITICAL_SECTION)&globalRoot->lock);
}
