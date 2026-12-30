// name: ProcessSlotRecords  // src: GUESS (confidence: low) (loops per slot over a bit-table gathering double,int records from src, then dispatches each to sub_1)
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14103c730_recs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14103c730_recs {
    double unk00;                       // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14103c730_recs) == 0x10, "Struct_14103c730_recs layout");
}
// sub_14103c730: gathers per-slot (double,int) records from a2 via a bit-table, then calls sub_14103c1c0 per entry.

// Opaque_14103b290_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14103b290_self;

// Opaque_14103c730_floats: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14103c730_floats;

namespace {
// Struct_14103c730_bytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14103c730_bytes {
    unsigned char _pad_0[0x5];
    char modeIndex;                         // 05  src: GUESS (low)
    char shapeIndex;                         // 06  src: GUESS (low)
    unsigned char _pad_7[0x609];
    double unk610;                      // 610
    int unk618;                         // 618
    unsigned char unk61C[0x8];          // 61C
    int unk624;                         // 624
    double unk628;                      // 628
    int unk630;                         // 630
    unsigned char unk634[0x8];          // 634
    int unk63C;                         // 63C
    double unk640;                      // 640
    int unk648;                         // 648
    unsigned char unk64C[0x8];          // 64C
    int unk654;                         // 654
    double unk658;                      // 658
    int unk660;                         // 660
    unsigned char unk664[0x8];          // 664
    int unk66C;                         // 66C
    double unk670;                      // 670
    int unk678;                         // 678
    unsigned char unk67C[0x8];          // 67C
    int unk684;                         // 684
    double unk688;                      // 688
    int unk690;                         // 690
    unsigned char unk694[0x8];          // 694
    int unk69C;                         // 69C
    double unk6A0;                      // 6A0
    int unk6A8;                         // 6A8
    unsigned char unk6AC[0x8];          // 6AC
    int unk6B4;                         // 6B4
    double unk6B8;                      // 6B8
    int unk6C0;                         // 6C0
    unsigned char unk6C4[0x8];          // 6C4
    int unk6CC;                         // 6CC
};
static_assert(sizeof(Struct_14103c730_bytes) == 0x6D0, "Struct_14103c730_bytes layout");
}
extern "C" char DAT_1420d1511[];
extern "C" char DAT_141a7a7d0[];  // base+0x1a7a7d0 (was misnamed DAT_1421a7a7d0, a zero stub, until 2026-11-12)
extern "C" void BC6H_OptimizeOne(void*, void*, void*, long long, float, long long, long long);  // 14103c1c0

namespace {
__forceinline void put(unsigned char* b, long long i, double d, int w) {
    *(double*)(b + 12 * i) = d;
    *(int*)(b + 12 * i + 8) = w;
}
}

#define TB(k) ((unsigned long long)(unsigned char)str_Empty_18[16 * tableIdx + (k)])

extern "C" void sub_14103c730(Opaque_14103b290_self* ctx /* src: GUESS (low) */, Struct_14103c730_bytes* src /* src: GUESS (medium) */, Opaque_14103c730_floats* floats /* src: GUESS (medium) */, s64 start /* src: GUESS (low) */, s64 end /* src: GUESS (low) */) {
    u64 i = 0;  // src: GUESS (medium) loop index, also indexes floats[]
    s64 slotOff = 0;  // src: GUESS (medium) byte offset into table, steps by 0x40
    long long recPtr = start;  // src: GUESS (medium) output cursor, steps by 0x18
    Struct_14103c730_bytes* bytes = src;  // src: GUESS (medium) byte view of the source object
    unsigned char recs[0xC0];  // src: GUESS (medium) up to 16 (double,int) records
    unsigned long long count = (unsigned char)g_AIProcess_EvaluateAndApplyCandidates_data[20 * (unsigned long long)(unsigned char)bytes->modeIndex];  // src: GUESS (medium) loop bound
    s64 span = end - start;  // src: GUESS (low) passed as the last argument
    do {
        long long tableIdx = slotOff + (unsigned char)bytes->shapeIndex;  // src: GUESS (medium) row into bit-table
        u64 bit0 = TB(0);  // src: GUESS (medium) bitmask row for slot 0
        if (bit0 == i) {
            ((Struct_14103c730_recs*)recs)->unk00 = bytes->unk610;
            ((Struct_14103c730_recs*)recs)->unk08 = bytes->unk618;
        }
        long long n = (bit0 == i);  // src: GUESS (medium) count of records written so far
        if (TB(1) == i) {
            put(recs, n, (*(double*)&bytes->unk61C), bytes->unk624);
            ++n;
        }
        if (TB(2) == i) {
            put(recs, n, bytes->unk628, bytes->unk630);
            ++n;
        }
        if (TB(3) == i) {
            put(recs, n, (*(double*)&bytes->unk634), bytes->unk63C);
            ++n;
        }
        if (TB(4) == i) {
            put(recs, n, bytes->unk640, bytes->unk648);
            ++n;
        }
        if (TB(5) == i) {
            put(recs, n, (*(double*)&bytes->unk64C), bytes->unk654);
            ++n;
        }
        if (TB(6) == i) {
            put(recs, n, bytes->unk658, bytes->unk660);
            ++n;
        }
        if (TB(7) == i) {
            put(recs, n, (*(double*)&bytes->unk664), bytes->unk66C);
            ++n;
        }
        if (TB(8) == i) {
            put(recs, n, bytes->unk670, bytes->unk678);
            ++n;
        }
        if (TB(9) == i) {
            put(recs, n, (*(double*)&bytes->unk67C), bytes->unk684);
            ++n;
        }
        if (TB(10) == i) {
            put(recs, n, bytes->unk688, bytes->unk690);
            ++n;
        }
        if (TB(11) == i) {
            put(recs, n, (*(double*)&bytes->unk694), bytes->unk69C);
            ++n;
        }
        if (TB(12) == i) {
            put(recs, n, bytes->unk6A0, bytes->unk6A8);
            ++n;
        }
        if (TB(13) == i) {
            put(recs, n, (*(double*)&bytes->unk6AC), bytes->unk6B4);
            ++n;
        }
        if (TB(14) == i) {
            put(recs, n, bytes->unk6B8, bytes->unk6C0);
            ++n;
        }
        if (TB(15) == i) {
            put(recs, n, (*(double*)&bytes->unk6C4), bytes->unk6CC);
            ++n;
        }
        BC6H_OptimizeOne(ctx, src, recs, n, ((float*)floats)[i], recPtr, span + recPtr);
        ++i;
        slotOff += 0x40;
        recPtr += 0x18;
    } while (i <= count);
}
