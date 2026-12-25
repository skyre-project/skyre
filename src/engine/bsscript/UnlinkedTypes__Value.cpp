// UnlinkedTypes__Value: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UnlinkedTypes__Value.h
#include "types/UnlinkedTypes__Value.h"
// sub_1414a2360 -- UnlinkedTypes Value ctor, tag 6 (12-byte tagged value: u32 tag, payload @+4): clears the 8-byte
// payload, sets tag 6 and stores the 32-bit index argument as the payload. Returns the value.
namespace {
}
#pragma pack(push, 4)
namespace {
struct TaggedValue {
    unsigned tag;
    unsigned long long payload;
};
}
#pragma pack(pop)
static_assert(sizeof(TaggedValue) == 12, "12-byte tagged value");

// sub_1414a2360  name: UnlinkedTypes::Value::Value  // src: GUESS (confidence: medium) (writes tag 6, zeroes the 8-byte payload, stores a 32-bit index; returns the object ctor shape)
// sub_1414a2360 -- UnlinkedTypes Value ctor, tag 6 (12-byte tagged value: u32 tag, payload @+4): clears the 8-byte
// payload, sets tag 6 and stores the 32-bit index argument as the payload. Returns the value.
void* UnlinkedTypes__Value::Value(unsigned index /* src: GUESS (medium) */) {
    SKD_FN(1414a2360);
    UnlinkedTypes__Value* out /* src: GUESS (high) */ = this;
    TaggedValue* v = (TaggedValue*)out;  // src: GUESS (medium)
    v->payload = 0;
    v->tag = 6;
    // Payload is stored as a 32-bit write at +4, overlapping the low half of the 64-bit payload.
    out->unk04 = index;
    return out;
}
