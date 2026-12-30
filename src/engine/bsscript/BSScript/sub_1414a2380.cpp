// name: UnlinkedTypes::Value::Value(tag 7)  // src: GUESS (confidence: medium) (ctor-style store of tag 7 and a 32-bit index)
// sub_1414a2380 -- UnlinkedTypes Value ctor, tag 7 (12-byte tagged value: u32 tag, payload @+4): clears the 8-byte
// payload, sets tag 7 and stores the 32-bit index argument as the payload. Returns the value.

namespace {
// Struct_1414a2380_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a2380_out {
    unsigned char _pad_0[0x4];
    unsigned int index;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_1414a2380_out) == 0x8, "Struct_1414a2380_out layout");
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

extern "C" void* sub_1414a2380(Struct_1414a2380_out* out /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    TaggedValue* value = (TaggedValue*)out;  // src: GUESS (medium)
    value->payload = 0;
    value->tag = 7;
    // The 32-bit index overwrites the low half of the payload, matching the original store order.
    out->index = index;
    return out;
}
