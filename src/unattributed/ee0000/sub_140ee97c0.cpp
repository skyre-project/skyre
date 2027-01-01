// name: AllocateCountedArray8  // src: GUESS (confidence: medium) (allocates count header plus 8-byte elements via MemoryManager, stores count, registers ctor/dtor, re)
// Allocates a counted array of a1 8-byte elements (count header + elements) via the MM, registers ctor/dtor; returns element base.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"

#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;

namespace {
// Struct_140ee97c0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee97c0_block {
    unsigned long long elemCount;           // 00  src: GUESS (low)
    unsigned char entries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee97c0_block) == 0x10, "Struct_140ee97c0_block layout");
}

MADE_BY_ARRAY(NiPointer, 0x8, 140edcf70, 14019aef0);

extern "C" void* sub_140ee97c0(unsigned int count /* src: GUESS (high) */) throw(...) {
    return new made::NiPointer[count];
}
