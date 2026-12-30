// name: NiStepRotKey::NiStepRotKey  // src: GUESS (confidence: high) (zeroes the quaternion after the time of a 0x14 key; element constructor in NiStepRotKey.cpp)

namespace {
// Struct_140f93c20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f93c20_self {
    unsigned char _pad_0[0x4];
    unsigned char rotation[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f93c20_self) == 0x8, "Struct_140f93c20_self layout");
}
extern "C" char* NiQuaternion_ctor_f8a30(void* a, float b, float c, float d, float e);  // 140ef8a30

extern "C" char* sub_140f93c20(Struct_140f93c20_self* self /* src: GUESS (high) */) {
    NiQuaternion_ctor_f8a30(&self->rotation, 0.0f, 0.0f, 0.0f, 0.0f);  // src: GUESS (low)
    return (char*)self;  // src: GUESS (low)
}
