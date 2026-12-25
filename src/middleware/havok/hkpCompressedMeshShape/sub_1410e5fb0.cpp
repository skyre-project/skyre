// name: hkpCompressedMeshShape::SetWeldingInfo  // src: COMMONLIB (commonlib_virtuals.csv: 0x1410e5fb0, slot 12, "void SetWeldingInfo(hkpShapeKey a_key, std::int16_t a_weldingInfo) override")
// sub_1410e5fb0: stores a welding info value for one shape key. Keys in the first chunk go to the flat entry table; other keys
// go to a 16-bit array of their chunk, after following the chunk's redirect if it has one.
#include "types/hkpCompressedMeshShape.h"

#include <cstdint>

namespace {
// Struct_1410e5fb0_entry: one 0x10-byte slot of the flat table; src: SHAPE (unk<offset>)
struct Struct_1410e5fb0_entry {
    unsigned char _pad_0[0xC];
    std::uint16_t welding;  // 0C  // src: GUESS (confidence: medium) (welding info of one key)
    unsigned char _pad_E[0x2];
};
static_assert(sizeof(Struct_1410e5fb0_entry) == 0x10, "Struct_1410e5fb0_entry layout");

// Struct_1410e5fb0_chunk: one 0x60-byte record per key chunk; src: SHAPE (unk<offset>)
struct Struct_1410e5fb0_chunk {
    unsigned char _pad_0[0x40];
    std::uint16_t* welding;  // 40  // src: GUESS (confidence: medium) (16-bit welding info array of the chunk)
    unsigned char _pad_48[0xC];
    std::uint16_t redirect;  // 54  // src: GUESS (confidence: medium) (0xFFFF = use this chunk, else the chunk to use)
    unsigned char _pad_56[0xA];
};
static_assert(sizeof(Struct_1410e5fb0_chunk) == 0x60, "Struct_1410e5fb0_chunk layout");

// Struct_1410e5fb0_shape: the parts of the compressed mesh shape this function reads; src: SHAPE (unk<offset>)
struct Struct_1410e5fb0_shape {
    unsigned char _pad_0[0x34];
    int chunkShift;                     // 34  // src: GUESS (confidence: medium) (key >> this gives the chunk number, 0 = flat table)
    int flatMask;                       // 38  // src: GUESS (confidence: medium) (mask for the flat table index)
    int chunkMask;                      // 3C  // src: GUESS (confidence: medium) (mask for the index inside a chunk)
    unsigned char _pad_40[0x58];
    Struct_1410e5fb0_entry* flatEntries;  // 98  // src: GUESS (confidence: medium)
    unsigned char _pad_A0[0x8];
    Struct_1410e5fb0_chunk* chunks;  // A8  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_1410e5fb0_shape) == 0xB0, "Struct_1410e5fb0_shape layout");
}

extern "C" void* sub_1410e5fb0(hkpCompressedMeshShape* self /* src: GUESS (high) */,
                               unsigned int key /* src: COMMONLIB (high) */,
                               std::int16_t weldingInfo /* src: COMMONLIB (high) */) {
    const unsigned int chunk = key >> self->bitsPerWIndex;
    if (chunk == 0) {
        const long long index = (long long)self->wIndexMask & (long long)(int)key;
        (*(Struct_1410e5fb0_entry**)&self->bigTriangles.data)[index].welding = (std::uint16_t)weldingInfo;
        return (Struct_1410e5fb0_entry*)self->bigTriangles.data;
    }

    int chunkIndex = (int)chunk - 1;
    const int subIndex = (int)key & self->indexMask;
    const std::uint16_t redirect = (*(Struct_1410e5fb0_chunk**)&self->chunks.data)[chunkIndex].redirect;
    if (redirect != 0xFFFF)
        chunkIndex = redirect;
    std::uint16_t* welding = (*(Struct_1410e5fb0_chunk**)&self->chunks.data)[chunkIndex].welding;
    welding[subIndex] = (std::uint16_t)weldingInfo;
    return welding;
}
