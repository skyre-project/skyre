// name: hkpMoppCachedShapeMediator::projectPrimitives  // src: LE_MAP (matching code, 0x141116de0 = hkpMoppCachedShapeMediator::projectPrimitives, matched by vtable slot of hkpMoppCachedShapeMediator)
// sub_141116de0: projects a run of primitives onto one axis. Each primitive's low and high value is written into its
// range record, and the lowest low and highest high are returned through outMin and outMax.
#include "types/hkpMoppCachedShapeMediator.h"

namespace {
// Struct_ReadPrimitiveBounds_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ReadPrimitiveBounds_entry {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
};
}

namespace {
// Struct_141116de0_mediator: the part of the mediator this function reads; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_141116de0_mediator {
    unsigned char _pad_0[0x10];
    unsigned char* primitives;  // 10  // src: GUESS (confidence: medium) (table of 0x6C-byte primitive records)
};
static_assert(sizeof(Struct_141116de0_mediator) == 0x18, "Struct_141116de0_mediator layout");

// Struct_141116de0_record: one 0x14-byte entry of the range table; src: SHAPE (class not known)
struct Struct_141116de0_record {
    int primitive;                      // 00  // src: GUESS (confidence: medium) (index of the primitive record)
    float low;                          // 04  // src: GUESS (confidence: medium) (lowest value on the axis)
    float high;                         // 08  // src: GUESS (confidence: medium) (highest value on the axis)
    unsigned char _pad_C[0x8];
};
static_assert(sizeof(Struct_141116de0_record) == 0x14, "Struct_141116de0_record layout");

// Struct_141116de0_range: the header of the range table; the records start at +04; src: SHAPE (size is the known prefix)
struct Struct_141116de0_range {
    unsigned char _pad_0[0x4];
};
static_assert(sizeof(Struct_141116de0_range) == 0x4, "Struct_141116de0_range layout");

__forceinline Struct_141116de0_record* RecordTable(Struct_141116de0_range* range) {
    return (Struct_141116de0_record*)((unsigned char*)range + 4);
}

// Reads the low and high value of one primitive at the given 8-byte pair inside its 0x6C-byte record.
__forceinline void ReadPrimitiveBounds(const unsigned char* primitives, int primitive, int pairIndex, float* low, float* high) {
    const unsigned char* entry = primitives + (long long)primitive * 0x6C + (long long)pairIndex * 8;
    *low = ((Struct_ReadPrimitiveBounds_entry*)entry)->unk04;
    *high = ((Struct_ReadPrimitiveBounds_entry*)entry)->unk08;
}
}

extern "C" float* sub_141116de0(
    hkpMoppCachedShapeMediator* self /* src: GUESS (high) */,
    void* unusedRdx /* src: GUESS (high) (retail never reads this register) */,
    int pairIndex /* src: GUESS (medium) (selects the 8-byte pair inside each primitive record) */,
    Struct_141116de0_range* range /* src: GUESS (high) */,
    int count /* src: GUESS (high) (number of records, the first one included) */,
    float* outMin /* src: GUESS (high) */,
    float* outMax /* src: GUESS (high) */) {
    const unsigned char* primitives = (unsigned char*)self->childBounds;
    Struct_141116de0_record* records = RecordTable(range);

    float low;
    float high;
    ReadPrimitiveBounds(primitives, records[0].primitive, pairIndex, &low, &high);
    records[0].low = low;
    records[0].high = high;

    for (int i = 1; i < count; ++i) {
        Struct_141116de0_record* record = records + i;
        float recordLow;
        float recordHigh;
        ReadPrimitiveBounds(primitives, record->primitive, pairIndex, &recordLow, &recordHigh);
        record->low = recordLow;
        record->high = recordHigh;
        // Same NaN behaviour as retail: the low is kept only when it is ordered and not above, the high is replaced unless it is ordered and above.
        if (low >= recordLow)
            low = recordLow;
        if (!(high > recordHigh))
            high = recordHigh;
    }

    *outMin = low;
    *outMax = high;
    return outMax;
}
