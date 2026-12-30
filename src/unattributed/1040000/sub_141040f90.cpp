// name: ProcessSubsetPartitions  // src: GUESS (confidence: low) (partitions 16 uint32 members by subset index, then calls sub_141040bd0 per subset with per-subset we)
// sub_141040f90: partitions up to 16 32-bit elements by subset index and processes each subset via sub_141040bd0.
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141040f90_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141040f90_record {
    unsigned char _pad_0[0x601];
    unsigned char pixels[0x4];          // 601  src: SHAPE (embedded object: address only); name src: GUESS (low)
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

// locals: src: GUESS (confidence: low) (named from their use)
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

    u64 subsetFirst = str_Empty_18[tableRow];
    u64 subsetSecond = ByteTable_00000000_7[tableRow];
    u64 subsetThird = ByteTable_00000000_8[tableRow];
    u64 subsetFourth = ByteTable_00000000_9[tableRow];
    u64 subsetFifth = ByteTable_00000000_10[tableRow];
    u64 subsetSixth = ByteTable_00000000_11[tableRow];
    u64 subsetSeventh = ByteTable_00000000_12[tableRow];
    u64 subsetEighth = ByteTable_00000000_13[tableRow];
    u64 subsetNinth = ByteTable_00000000_14[tableRow];
    u64 subsetTenth = ByteTable_00000000_15[tableRow];
    u64 subsetEleventh = ByteTable_00000000_16[tableRow];
    u64 subsetTwelfth = ByteTable_00000000_17[tableRow];
    u64 subsetThirteenth = ByteTable_00000000_18[tableRow];
    u64 subsetFourteenth = ByteTable_00000000_19[tableRow];
    u64 subsetFifteenth = ByteTable_00000000_20[tableRow];
    u64 subsetSixteenth = ByteTable_00000000_21[tableRow];

    uint32_t buf[16];  // src: GUESS (medium) subset member values
    u64 subset = 0;  // src: GUESS (medium)
    do {
        size_t count = 0;  // src: GUESS (medium) members in this subset
        if (subsetFirst == subset) {
            count = 1;
            buf[0] = *(const uint32_t*)record->pixels;
        }
        if (subsetSecond == subset)
            buf[count++] = *(const uint32_t*)record->unk605;
        if (subsetThird == subset)
            buf[count++] = *(const uint32_t*)record->unk609;
        if (subsetFourth == subset)
            buf[count++] = *(const uint32_t*)record->unk60D;
        if (subsetFifth == subset)
            buf[count++] = *(const uint32_t*)record->unk611;
        if (subsetSixth == subset)
            buf[count++] = *(const uint32_t*)record->unk615;
        if (subsetSeventh == subset)
            buf[count++] = *(const uint32_t*)record->unk619;
        if (subsetEighth == subset)
            buf[count++] = *(const uint32_t*)record->unk61D;
        if (subsetNinth == subset)
            buf[count++] = *(const uint32_t*)record->unk621;
        if (subsetTenth == subset)
            buf[count++] = *(const uint32_t*)record->unk625;
        if (subsetEleventh == subset)
            buf[count++] = *(const uint32_t*)record->unk629;
        if (subsetTwelfth == subset)
            buf[count++] = *(const uint32_t*)record->unk62D;
        if (subsetThirteenth == subset)
            buf[count++] = *(const uint32_t*)record->unk631;
        if (subsetFourteenth == subset)
            buf[count++] = *(const uint32_t*)record->unk635;
        if (subsetFifteenth == subset)
            buf[count++] = *(const uint32_t*)record->unk639;
        if (subsetSixteenth == subset)
            buf[count++] = *(const uint32_t*)record->unk63D;

        RefineEndpoints(ctx, (const uint8_t*)record, buf, count, extra, weights[subset], &outA[subset], &outB[subset]);
        ++subset;
    } while (subset <= maxSubset);
}
