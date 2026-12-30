// name: bnet::NotificationRecord::~NotificationRecord_14138d930  // src: GUESS (confidence: medium) (if (p) { bnet::Buffer::Close(p+0x38); return bnet::Buffer::Close(p+8); } return 0)
// sub_14138d930: if (p) { sub_141390cc0(p+0x38); return sub_141390cc0(p+8); } return 0;

namespace {
// Struct_14138d930_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14138d930_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x30];          // 08  src: SHAPE (embedded object: address only)
    unsigned char secondBuffer[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14138d930_p) == 0x40, "Struct_14138d930_p layout");
}
extern "C" __int64 bnet_Buffer_Close_90cc0(void* p);  // 141390cc0

extern "C" __int64 sub_14138d930(Struct_14138d930_p* p) {
    if (p) {
        bnet_Buffer_Close_90cc0(&p->secondBuffer);
        return bnet_Buffer_Close_90cc0(&p->unk08);
    }
    return 0;
}
