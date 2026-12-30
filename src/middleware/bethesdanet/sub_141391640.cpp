// name: bnet::NotificationRecord::~NotificationRecord_141391640  // src: GUESS (confidence: medium) (calls bnet::Buffer::Close on this+0x38, then tail-calls it on this+8)
// sub_141391640: calls sub_141390cc0 on this+0x38, then tail-calls it on this+8.

namespace {
// Struct_141391640_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141391640_self {
    unsigned char _pad_0[0x8];
    unsigned char firstBuffer[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondBuffer[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141391640_self) == 0x40, "Struct_141391640_self layout");
}
extern "C" void bnet_Buffer_Close_90cc0(void*);  // 141390cc0

extern "C" void sub_141391640(Struct_141391640_self* self) {
    bnet_Buffer_Close_90cc0(&self->secondBuffer);
    bnet_Buffer_Close_90cc0(&self->firstBuffer);
}
