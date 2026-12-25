// name: ProcessSubsetPartitions  // src: GUESS (confidence: low) (partitions 16 uint32 members by subset index, then calls sub_141040bd0 per subset with per-subset we)
// sub_141040f90: partitions up to 16 32-bit elements by subset index and processes each subset via sub_141040bd0.
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141040f90_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141040f90_record {
    unsigned char _pad_0[0x601];
    unsigned char unk601[0x4];          // 601  src: SHAPE (embedded object: address only)
    unsigned char unk605[0x4];          // 605  src: SHAPE (embedded object: address only)
    unsigned char unk609[0x4];          // 609  src: SHAPE (embedded object: address only)
    unsigned char unk60D[0x4];          // 60D  src: SHAPE (embedded object: address only)
    unsigned char unk611[0x4];          // 611  src: SHAPE (embedded object: address only)
    unsigned char unk615[0x4];          // 615  src: SHAPE (embedded object: address only)
    unsigned char unk619[0x4];          // 619  src: SHAPE (embedded object: address only)
    unsigned char unk61D[0x4];          // 61D  src: SHAPE (embedded object: address only)
    unsigned char unk621[0x4];          // 621  src: SHAPE (embedded object: address only)
    unsigned char unk625[0x4];          // 625  src: SHAPE (embedded object: address only)
    unsigned char unk629[0x4];          // 629  src: SHAPE (embedded object: address only)
    unsigned char unk62D[0x4];          // 62D  src: SHAPE (embedded object: address only)
    unsigned char unk631[0x4];          // 631  src: SHAPE (embedded object: address only)
    unsigned char unk635[0x4];          // 635  src: SHAPE (embedded object: address only)
    unsigned char unk639[0x4];          // 639  src: SHAPE (embedded object: address only)
    unsigned char unk63D[0x3];          // 63D  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141040f90_record) == 0x640, "Struct_141040f90_record layout");
}

// Opaque_141040450_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141040450_ctx;

// Opaque_141040bd0_aux2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141040bd0_aux2;

extern "C" uint8_t DAT_1420d1630[];
extern "C" uint8_t DAT_141a7a7d0[];
extern "C" uint8_t DAT_141a7a7d1[];
extern "C" uint8_t DAT_141a7a7d2[];
extern "C" uint8_t DAT_141a7a7d3[];
extern "C" uint8_t DAT_141a7a7d4[];
extern "C" uint8_t DAT_141a7a7d5[];
extern "C" uint8_t DAT_141a7a7d6[];
extern "C" uint8_t DAT_141a7a7d7[];
extern "C" uint8_t DAT_141a7a7d8[];
extern "C" uint8_t DAT_141a7a7d9[];
extern "C" uint8_t DAT_141a7a7da[];
extern "C" uint8_t DAT_141a7a7db[];
extern "C" uint8_t DAT_141a7a7dc[];
extern "C" uint8_t DAT_141a7a7dd[];
extern "C" uint8_t DAT_141a7a7de[];
extern "C" uint8_t DAT_141a7a7df[];

extern "C" void RefineEndpoints(
    void* a1,
    const uint8_t* a2,
    uint32_t* buf,
    uint64_t count,
    void* a4,
    float weight,
    void* out1,
    void* out2);

extern "C" void sub_141040f90(
    Opaque_141040450_ctx* ctx /* src: GUESS (low) */,
    const Struct_141040f90_record* record /* src: GUESS (medium) */,
    u64 groupIndex /* src: GUESS (low) */,
    Opaque_141040bd0_aux2* extra /* src: GUESS (low) */,
    const float* weights /* src: GUESS (medium) */,
    uint64_t* outA /* src: GUESS (low) */,
    uint64_t* outB /* src: GUESS (low) */) {
    // Per-record table lookup selects the row of subset indices and the subset count.
    uint64_t maxSubset = g_BC7_data[(uint64_t)(*(const uint8_t*)record) * 0xF];  // src: GUESS (high)
    u64 tableRow = ((maxSubset << 6) + groupIndex) * 16;  // src: GUESS (medium)

    u64 p0 = str_Empty_18[tableRow];
    u64 p1 = ByteTable_00000000_7[tableRow];
    u64 p2 = ByteTable_00000000_8[tableRow];
    u64 p3 = ByteTable_00000000_9[tableRow];
    u64 p4 = ByteTable_00000000_10[tableRow];
    u64 p5 = ByteTable_00000000_11[tableRow];
    u64 p6 = ByteTable_00000000_12[tableRow];
    u64 p7 = ByteTable_00000000_13[tableRow];
    u64 p8 = ByteTable_00000000_14[tableRow];
    u64 p9 = ByteTable_00000000_15[tableRow];
    u64 p10 = ByteTable_00000000_16[tableRow];
    u64 p11 = ByteTable_00000000_17[tableRow];
    u64 p12 = ByteTable_00000000_18[tableRow];
    u64 p13 = ByteTable_00000000_19[tableRow];
    u64 p14 = ByteTable_00000000_20[tableRow];
    u64 p15 = ByteTable_00000000_21[tableRow];

    uint32_t buf[16];  // src: GUESS (medium) subset member values
    u64 subset = 0;  // src: GUESS (medium)
    do {
        size_t count = 0;  // src: GUESS (medium) members in this subset
        if (p0 == subset) {
            count = 1;
            buf[0] = *(const uint32_t*)record->unk601;
        }
        if (p1 == subset)
            buf[count++] = *(const uint32_t*)record->unk605;
        if (p2 == subset)
            buf[count++] = *(const uint32_t*)record->unk609;
        if (p3 == subset)
            buf[count++] = *(const uint32_t*)record->unk60D;
        if (p4 == subset)
            buf[count++] = *(const uint32_t*)record->unk611;
        if (p5 == subset)
            buf[count++] = *(const uint32_t*)record->unk615;
        if (p6 == subset)
            buf[count++] = *(const uint32_t*)record->unk619;
        if (p7 == subset)
            buf[count++] = *(const uint32_t*)record->unk61D;
        if (p8 == subset)
            buf[count++] = *(const uint32_t*)record->unk621;
        if (p9 == subset)
            buf[count++] = *(const uint32_t*)record->unk625;
        if (p10 == subset)
            buf[count++] = *(const uint32_t*)record->unk629;
        if (p11 == subset)
            buf[count++] = *(const uint32_t*)record->unk62D;
        if (p12 == subset)
            buf[count++] = *(const uint32_t*)record->unk631;
        if (p13 == subset)
            buf[count++] = *(const uint32_t*)record->unk635;
        if (p14 == subset)
            buf[count++] = *(const uint32_t*)record->unk639;
        if (p15 == subset)
            buf[count++] = *(const uint32_t*)record->unk63D;

        RefineEndpoints(ctx, (const uint8_t*)record, buf, count, extra, weights[subset], &outA[subset], &outB[subset]);
        ++subset;
    } while (subset <= maxSubset);
}
