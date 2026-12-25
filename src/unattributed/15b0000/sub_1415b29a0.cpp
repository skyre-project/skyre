// name: LZ4_CreateStream  // src: GUESS (confidence: medium) (callocs 0x4020 zeroed bytes matching LZ4 stream size, stores argument at offset 0x4010, returns bloc)
// sub_1415b29a0: LZ4_create - calloc(8,0x804), memset 0x4020 bytes, store arg at [+0x4010], return block
#include <stddef.h>
#include "skd_ints.h"

namespace {
// Struct_1415b29a0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415b29a0_block {
    unsigned char _pad_0[0x4010];
    unsigned long long unk4010;  // 4010
};
static_assert(sizeof(Struct_1415b29a0_block) == 0x4018, "Struct_1415b29a0_block layout");
}

extern "C" __declspec(dllimport) void* calloc(size_t, size_t);
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" void* sub_1415b29a0(s64 value /* src: GUESS (low) */) {
    // Block is zeroed, then the argument is stored in the slot at offset 0x4010.
    Struct_1415b29a0_block* block = (Struct_1415b29a0_block*)calloc(8, 0x804);  // src: GUESS (medium)
    crt_memset(block, 0, 0x4020);  // src: GUESS (low)
    block->unk4010 = value;
    return block;  // src: GUESS (low)
}
