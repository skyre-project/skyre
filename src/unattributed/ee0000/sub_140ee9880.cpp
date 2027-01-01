// name: CreateCountedArray  // src: GUESS (confidence: medium) (allocates count*8 plus 8-byte header, stores count, runs ctor/dtor array helper, returns payload)
// Allocates a counted array of `count` 8-byte elements (count stored at +0), constructs it, returns data pointer.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;

namespace {
// Struct_140ee9880_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee9880_block {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned char entries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee9880_block) == 0x10, "Struct_140ee9880_block layout");
}

MADE_BY_ARRAY(BSFixedString, 0x8, 14019a7d0, 140eb1100);

extern "C" void* sub_140ee9880(unsigned int count /* src: GUESS (medium) */) throw(...) {
    return new made::BSFixedString[count];
}
