// name: hkPackedNiTriStripsShape::getNextKey  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of hkpShapeContainer; the LE vtable of the class has the same number of slots and this function there; 6 of 8 other sourced functions in this slot have the name; CommonLib: GetNextKey)
// sub_141086570: steps a packed cursor (24-bit index in the low bits, 8-bit sub-index in the high byte) forward by one.
// It fails when the index is past the table. Otherwise the sub-index goes up by one when the index's limit is at least
// the sum of the weights of elements 0..sub.
#include "types/hkPackedNiTriStripsShape.h"
#include "second_base.h"

namespace {
// Struct_141086570_weight: one 0x0C-byte element of the weight list; src: SHAPE (class not known)
struct Struct_141086570_weight {
    unsigned int unk0;                  // 00
    unsigned int weight;                // 04  // src: GUESS (confidence: medium) (summed by the step)
    unsigned int unk8;                  // 08
};
static_assert(sizeof(Struct_141086570_weight) == 0xC, "Struct_141086570_weight layout");

// Struct_141086570_entry: one 0x14-byte entry of the limit list; src: SHAPE (class not known)
struct Struct_141086570_entry {
    unsigned short limit;  // 00  // src: GUESS (confidence: medium) (compared with the prefix weight sum)
    unsigned char _pad_2[0x12];
};
static_assert(sizeof(Struct_141086570_entry) == 0x14, "Struct_141086570_entry layout");

// Struct_141086570_table: the table the cursor walks; src: SHAPE (class not known)
struct Struct_141086570_table {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  // src: GUESS (confidence: medium) (number of entries)
    unsigned char _pad_14[0xC];
    Struct_141086570_entry* entries;  // 20
    unsigned char _pad_28[0x10];
    Struct_141086570_weight* weights;  // 38
};
static_assert(sizeof(Struct_141086570_table) == 0x40, "Struct_141086570_table layout");

// Sum of the weights of elements 0..last, modulo 2^32; src: GUESS (confidence: medium) (the prefix the step compares against the limit)
__forceinline unsigned int PrefixWeight(const Struct_141086570_weight* weights, unsigned int last) {
    unsigned int sum = 0;
    for (unsigned int i = 0; i <= last; ++i)
        sum += weights[i].weight;
    return sum;
}
}  // namespace

extern "C" unsigned int sub_141086570(void* basePart /* src: GUESS (confidence: high) */, unsigned int packed /* src: GUESS (confidence: high) (low 24 bits index, high byte sub-index) */) {
    const WholeObject<hkPackedNiTriStripsShape, 0x20> self(basePart);  // called through the hkpShapeContainer part at 20
    const Struct_141086570_table* table = (Struct_141086570_table*)self->meshData;
    const unsigned int index = (packed & 0xFFFFFF) + 1;
    unsigned int sub = packed >> 24;
    if (index >= table->count)
        return 0xFFFFFFFFu;
    const unsigned int prefix = PrefixWeight(table->weights, sub);
    if (table->entries[index].limit >= prefix)
        ++sub;
    return (index & 0xFFFFFF) | (sub << 24);
}
