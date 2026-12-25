// name: ResetOffsetVector4  // src: GUESS (confidence: low) (zeroes four floats at self+4 via a helper, then returns self)
// Calls sub_140ef8a30 on (self+4) with four zero floats, then returns self.

namespace {
// Struct_140f96cb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f96cb0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f96cb0_self) == 0x8, "Struct_140f96cb0_self layout");
}
extern "C" char* NiQuaternion_ctor_f8a30(void* a, float b, float c, float d, float e);  // 140ef8a30

extern "C" char* sub_140f96cb0(Struct_140f96cb0_self* self /* src: GUESS (low) */) {
    NiQuaternion_ctor_f8a30(&self->unk04, 0.0f, 0.0f, 0.0f, 0.0f);  // src: GUESS (low)
    return (char*)self;  // src: GUESS (low)
}
