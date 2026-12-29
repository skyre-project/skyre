// name: hkpConstraintSolverSetup::calcBufferOffsetsForSolve  // src: GUESS (confidence: high) (lays out the solver buffer for an island into the jacobian task header; calcBufferSize calls it)
// sub_140b893d0: splits a solver buffer into its parts and stores the part pointers and the total size in the task header.
// When a buffer is given it also writes the first schema record and an end marker after the last record. Returns the size.
#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b893d0_island: the counts this function reads from the island; src: SHAPE (unk<offset>)
struct Struct_140b893d0_island {
    unsigned char _pad_0[0x14];
    int unk14;  // 14  // src: GUESS (confidence: low) (byte size added to the second part)
    unsigned char _pad_18[0x4];
    int unk1C;  // 1C  // src: GUESS (confidence: low) (element count of the third part, 4 bytes each)
    unsigned char _pad_20[0x8];
    int unk28;  // 28  // src: GUESS (confidence: low) (divided by 80 to size the extra blocks)
    unsigned char _pad_2C[0x3C];
    int recordCount;  // 68  // src: GUESS (confidence: medium) (number of 0x80-byte records; the end marker goes after them)
};
static_assert(offsetof(Struct_140b893d0_island, unk14) == 0x14, "unk14");
static_assert(offsetof(Struct_140b893d0_island, unk1C) == 0x1C, "unk1C");
static_assert(offsetof(Struct_140b893d0_island, unk28) == 0x28, "unk28");
static_assert(offsetof(Struct_140b893d0_island, recordCount) == 0x68, "recordCount");
static_assert(sizeof(Struct_140b893d0_island) == 0x6C, "Struct_140b893d0_island layout");

// Struct_140b893d0_header: the task header fields this function writes; src: SHAPE (unk<offset>)
struct Struct_140b893d0_header {
    unsigned char _pad_0[0x18];
    char* buffer;                       // 18  // src: GUESS (confidence: medium) (the buffer start)
    unsigned int bufferSize;            // 20  // src: GUESS (confidence: medium) (end of the last part minus the start)
    unsigned char _pad_24[0x1C];
    char* records;  // 40  // src: GUESS (confidence: medium) (the 0x80-byte records at the buffer start)
    unsigned char _pad_48[0x10];
    char* part2;                        // 58  // src: GUESS (confidence: low)
    char* part3;                        // 60  // src: GUESS (confidence: low)
};
static_assert(offsetof(Struct_140b893d0_header, buffer) == 0x18, "buffer");
static_assert(offsetof(Struct_140b893d0_header, bufferSize) == 0x20, "bufferSize");
static_assert(offsetof(Struct_140b893d0_header, records) == 0x40, "records");
static_assert(offsetof(Struct_140b893d0_header, part2) == 0x58, "part2");
static_assert(offsetof(Struct_140b893d0_header, part3) == 0x60, "part3");
static_assert(sizeof(Struct_140b893d0_header) == 0x68, "Struct_140b893d0_header layout");

// Struct_140b893d0_record: one 0x80-byte record of the buffer; src: SHAPE (unk<offset>)
struct Struct_140b893d0_record {
    unsigned short type;  // 00  // src: GUESS (confidence: medium) (1 = first record; the end marker writes byte 3 here)
    unsigned char _pad_2[0x6];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    __m128 unk10;                       // 10
    __m128 unk20;                       // 20
    __m128 unk30;                       // 30
    __m128 row0;                        // 40  // src: GUESS (confidence: low) (identity rotation rows from constants)
    __m128 row1;                        // 50
    __m128 row2;                        // 60
    __m128 unk70;                       // 70
};
static_assert(offsetof(Struct_140b893d0_record, unk08) == 0x08, "unk08");
static_assert(offsetof(Struct_140b893d0_record, row0) == 0x40, "row0");
static_assert(sizeof(Struct_140b893d0_record) == 0x80, "Struct_140b893d0_record layout");
}

extern "C" const __m128 DAT_1419ba7e0;
extern "C" const __m128 DAT_1419ba7f0;
extern "C" const __m128 DAT_1419ba800;

extern "C" unsigned int sub_140b893d0(Struct_140b893d0_island* island /* src: GUESS (medium) */, char* buffer /* src: GUESS (high) */,
                                      int bufferSize /* src: GUESS (low) */, Struct_140b893d0_header* header /* src: GUESS (high) */) {
    (void)bufferSize;
    const int recordCount = island->recordCount;
    header->buffer = buffer;
    header->records = buffer;

    char* part2 = buffer + (island->recordCount * 0x80 + 0x90);
    header->part2 = part2;

    const int blocks = 2 * (island->unk28 / 80) + 8;
    char* part3 = part2 + (island->unk14 + 0x10 + blocks * 16);
    header->part3 = part3;

    const unsigned int size = (unsigned int)(uintptr_t)part3 - (unsigned int)(uintptr_t)header->buffer +
                              ((unsigned int)(4 * (3 * blocks + island->unk1C) + 0x17) & 0xFFFFFFF0u);
    header->bufferSize = size;

    if (header->buffer) {
        Struct_140b893d0_record* first = (Struct_140b893d0_record*)header->records;
        const __m128 zero = _mm_setzero_ps();
        first->type = 1;
        first->unk08 = 0;
        first->unk30 = zero;
        first->unk10 = zero;
        first->unk20 = zero;
        first->unk70 = zero;
        first->row0 = kVec4_1_0_0_0_copy2;
        first->row1 = kVec4_0_1_0_0_copy3;
        first->row2 = kVec4_0_0_1_0_copy3;
        // end marker: a single byte after the last record
        *reinterpret_cast<unsigned char*>(&first[recordCount + 1].type) = 3;
    }
    return size;
}
