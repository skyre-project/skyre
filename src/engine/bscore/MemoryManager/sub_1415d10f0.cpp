// name: ReleaseStringAndVectorBuffers  // src: GUESS (confidence: low) (frees two heap vectors at slots 4 and 7, then the string buffer at slot 0, resetting capacity to the)
// sub_1415d10f0: release two vector-like buffers and reset the string-like member at block[0..3]
#include <stdint.h>

namespace {
// Struct_1415d10f0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415d10f0_block {
    long long bufMain;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    long long length;                    // 10  src: GUESS (medium)
    long long capacity;                    // 18  src: GUESS (low)
    long long bufB;                    // 20  src: GUESS (low)
    long long itemsEnd;                    // 28  src: GUESS (low)
    long long itemsCapacityEnd;                    // 30  src: GUESS (low)
    long long bufA;                    // 38  src: GUESS (low)
    long long entriesEnd;                    // 40  src: GUESS (low)
    long long entriesCapacityEnd;                    // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d10f0_block) == 0x50, "Struct_1415d10f0_block layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

typedef long long (*FreeFn_1415d10f0)(long long);

extern "C" long long sub_1415d10f0(Struct_1415d10f0_block* block /* src: GUESS (low) (string-like block, slots 0..3) */) {
    long long freeResult = 0;  // src: GUESS (medium) (last free call's return value)
    long long bufA = block->bufA;  // src: GUESS (medium) (first heap buffer, slot 7)
    long long bufB;  // src: GUESS (medium) (second heap buffer, slot 4)
    long long bufMain;  // src: GUESS (medium) (main buffer, slot 0)
    long long header;  // src: GUESS (medium) (allocation header read from ptr-8)
    unsigned long long allocSize;  // src: GUESS (medium) (block size, 8-byte aligned)
    unsigned long long capacity;  // src: GUESS (medium) (capacity in slot 3)
    if (bufA) {
        allocSize = ((unsigned long long)block->entriesCapacityEnd - (unsigned long long)bufA) & 0xFFFFFFFFFFFFFFF8ULL;
        if (allocSize >= 0x1000) {
            header = *(long long*)(bufA - 8);
            if ((unsigned long long)(bufA - header - 8) > 0x1F)
                goto LABEL_17;
            bufA = header;
        }
        freeResult = ((FreeFn_1415d10f0)operator_delete_sized)(bufA);
        block->bufA = 0;
        block->entriesEnd = 0;
        block->entriesCapacityEnd = 0;
    }
    bufB = block->bufB;
    if (bufB) {
        allocSize = ((unsigned long long)block->itemsCapacityEnd - (unsigned long long)bufB) & 0xFFFFFFFFFFFFFFF8ULL;
        if (allocSize >= 0x1000) {
            header = *(long long*)(bufB - 8);
            if ((unsigned long long)(bufB - header - 8) > 0x1F)
                goto LABEL_17;
            bufB = header;
        }
        freeResult = ((FreeFn_1415d10f0)operator_delete_sized)(bufB);
        block->bufB = 0;
        block->itemsEnd = 0;
        block->itemsCapacityEnd = 0;
    }
    capacity = block->capacity;
    if (capacity >= 0x10) {
        bufMain = block->bufMain;
        if (capacity + 1 >= 0x1000) {
            header = *(long long*)(bufMain - 8);
            if ((unsigned long long)(bufMain - header - 8) > 0x1F)
                goto LABEL_17;
            bufMain = header;
        }
        freeResult = ((FreeFn_1415d10f0)operator_delete_sized)(bufMain);
    }
    block->length = 0;
    block->capacity = 0xF;
    *(char*)block = 0;
    return freeResult;  // src: GUESS (low)
LABEL_17:
    _invalid_parameter_noinfo_noreturn();
}
