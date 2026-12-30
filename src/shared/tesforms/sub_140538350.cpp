// name: TESForm::ApplyScaledValue  // src: GUESS (confidence: low) (thin wrapper; passes this+0x98 with a long long value and float factor to sub_140539420)
#include "skd_ints.h"

namespace {
// Struct_140538350_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140538350_self {
    unsigned char _pad_0[0x98];
    unsigned char factorMap[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140538350_self) == 0xA0, "Struct_140538350_self layout");
}
// Forwards (this+0x98, &a2, &a3, &unused) to sub_140539420.

// Opaque_140538350_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140538350_self;
extern "C" bool BSTScatterTable_Insert_39420(void* table /* src: GUESS (medium) */, void* valuePtr /* src: GUESS (medium) */, void* factorPtr /* src: GUESS (medium) */, void* unusedOut /* src: GUESS (medium) */);  // 140539420

extern "C" long long sub_140538350(Opaque_140538350_self* self /* src: GUESS (medium) */, s64 value /* src: GUESS (low) */, float factor /* src: GUESS (low) */) {
    char unused;  // src: GUESS (high)
    s64 valueCopy;  // src: GUESS (low)
    float factorCopy;  // src: GUESS (low)
    factorCopy = factor;
    valueCopy = value;
    return BSTScatterTable_Insert_39420(((Struct_140538350_self*)self)->factorMap, &valueCopy, &factorCopy, &unused);
}
