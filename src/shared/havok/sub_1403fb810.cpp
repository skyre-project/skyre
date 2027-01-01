// name: AllocCountedArray8  // src: GUESS (confidence: medium) (allocates count header plus 8-byte elements, saturating size, then runs ctor iterator)
// Allocates a counted array of n 8-byte elements (count at +0, elements from +8), runs the element ctor iterator.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;

MADE_BY_ARRAY(Element_1403fb380, 0x8, 1403fb380, 1402b5ff0);

extern "C" unsigned long long* sub_1403fb810(unsigned int count /* src: GUESS (high) */) throw(...) {
    return (unsigned long long*)new made::Element_1403fb380[count];
}
