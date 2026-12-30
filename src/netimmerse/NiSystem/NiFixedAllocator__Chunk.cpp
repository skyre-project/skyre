// NiFixedAllocator__Chunk: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFixedAllocator__Chunk.h
#include "types/NiFixedAllocator__Chunk.h"
// sub_140eb0360: allocate a2*a3 (align 4), store ptr/0/count into a1, fill rows with 1..a3 at stride a2.
namespace {
// Struct_140eb0360_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eb0360_table {
    void* rows;                        // 00  src: GUESS (low)
    unsigned char unk08;                // 08
    unsigned char count;                // 09  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140eb0360_table) == 0x10, "Struct_140eb0360_table layout");
}
extern "C" long long crt_NiExternalAlignedMalloc(long long stSizeInBytes, long long stAlignment);

// sub_140eb0360  name: NiFixedAllocator::Chunk::Init  // src: FO4_PDB (order: between 140eb0170 and 140eb0570; bytes alike, no other candidate close, callees or strings agree; FO4 size 95, here 92)
// sub_140eb0360: allocate a2*a3 (align 4), store ptr/0/count into a1, fill rows with 1..a3 at stride a2.
void* NiFixedAllocator__Chunk::Init(size_t stride /* src: GUESS (medium) */, unsigned char count /* src: GUESS (medium) */) {
    SKD_FN(140eb0360);
    Struct_140eb0360_table* table /* src: GUESS (low) */ = (Struct_140eb0360_table*)this;
    unsigned char* rows = (unsigned char*)crt_NiExternalAlignedMalloc(stride * count, 4);  // src: GUESS (medium)
    unsigned char row = 0;  // src: GUESS (medium)
    table->rows = rows;
    table->unk08 = 0;
    table->count = count;
    if (count) {
        do {
            *rows = ++row;
            rows += stride;
        } while (row != count);
    }
    return rows;  // src: GUESS (low)
}
