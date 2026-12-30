// name: BSScript_InitVariantArray  // src: GUESS (confidence: medium) (writes header type word and count, then fills 16-byte {value,0} entries from +0x20)
#include "skd_ints.h"

namespace {
// Struct_14149c290_block_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149c290_block_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14149c290_block_2) == 0x18, "Struct_14149c290_block_2 layout");
}

namespace {
// Struct_14149c290_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149c290_block {
    unsigned int refCount;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long elementType;           // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14149c290_block) == 0x18, "Struct_14149c290_block layout");
}
// sub_14149c290: init a Variant-array block: header type = 0, type word at +8 normalised from *a2 (array types
// 0xb..0xf map to type-0xa when < 0x10, flagged ids >= 0x10 drop the flag bit), count at +0x10, entries (16 bytes
// each, from +0x20) = {*a2, 0}. Returns the block.

namespace {
// Struct_14149c290_block_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14149c290_block_a {
    unsigned char _pad_0[0x8];
    unsigned long long elementPayloads[1];  // 08  src: GUESS (low)
};
}

extern "C" void* sub_14149c290(void* blockp /* src: GUESS (medium) */, u64* typeIn /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    Struct_14149c290_block* block = (Struct_14149c290_block*)blockp;  // src: GUESS (medium) byte view of the block
    block->refCount = 0;
    unsigned long long typeWord = *typeIn;  // src: GUESS (medium) raw type word
    block->elementType = typeWord;
    unsigned typeId;  // src: GUESS (medium) low 32 bits of type word
    if ((unsigned)(typeWord - 0xB) > 4) {
        if ((unsigned)typeWord < 0x10)
            goto L10;
        typeId = typeWord;
        if ((typeWord & 1) == 0)
            goto L10;
    } else {
        typeId = typeWord;
    }
    if (typeId < 0x10) {
        int normType = (int)typeWord - 0xA;  // src: GUESS (low)
        if ((unsigned)(typeWord - 0xB) > 4)
            normType = typeWord;
        *(int*)&block->elementType = normType;
    } else {
        block->elementType = typeWord & 0xFFFFFFFFFFFFFFFEULL;
    }
L10:
    block->count = count;
    unsigned i = 0;  // src: GUESS (high) loop index
    *(unsigned long long*)((Struct_14149c290_block_2*)block)->unk14 = 0;
    while (i < (unsigned int)block->count) {
        unsigned long long idx = i++;  // src: GUESS (medium) entry index
        unsigned long long slot = 2 * (idx + 2);  // src: GUESS (medium) 8-byte slot, entries start at +0x20
        ((unsigned long long*)block)[slot] = *typeIn;
        ((Struct_14149c290_block_a*)block)->elementPayloads[slot] = 0;
    }
    return blockp;  // src: GUESS (low)
}
