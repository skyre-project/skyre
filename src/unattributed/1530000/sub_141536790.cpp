// name: AllocateCountedArray  // src: GUESS (confidence: low) (count-prefixed 8-byte element array from MemoryManager, with ctor/dtor iterator and overflow-saturat)
// Allocates a count-prefixed array of 8-byte elements via the MM singleton and runs the element ctor/dtor iterator.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;

MADE_BY_ARRAY(NiPointer_14017b050, 0x8, 14017b050, 1401473f0);

extern "C" unsigned long long* sub_141536790(unsigned int count /* src: GUESS (medium) */) throw(...) {
    return (unsigned long long*)new made::NiPointer_14017b050[count];
}
