// name: AllocCountPrefixedArray  // src: GUESS (confidence: medium) (allocates count*8 bytes plus prefix from MM, stores count, then calls ctor/dtor array-init helper)
// Allocates a count-prefixed array of `count` 8-byte slots from the MM, stores the count, and runs the element ctor/dtor registration; returns the element base.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;

MADE_BY_ARRAY(Element_140fb46e0, 0x8, 140fb46e0, 140fb46f0);

extern "C" void* sub_140fb4fb0(unsigned int count /* src: GUESS (high) */) throw(...) {
    return new made::Element_140fb46e0[count];
}
