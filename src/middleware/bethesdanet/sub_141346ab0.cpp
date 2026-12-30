// name: bnet::JobLists::~JobLists  // src: GUESS (confidence: medium) (Calls bnet::Buffer::Close(this+0x40), then tail-jumps to bnet::Buffer::Close(this))
// Calls sub_1413463c0(this+0x40), then tail-jumps to sub_141281e30(this).

namespace {
// Struct_141346ab0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141346ab0_p {
    unsigned char _pad_0[0x40];
    unsigned char secondaryBuffer[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141346ab0_p) == 0x48, "Struct_141346ab0_p layout");
}
extern "C" void bnet_Buffer_Close_463c0(void*);  // 1413463c0
extern "C" void* bnet_Buffer_Close_81e30(void*);  // 141281e30

extern "C" void* sub_141346ab0(Struct_141346ab0_p* p) {
    bnet_Buffer_Close_463c0(&p->secondaryBuffer);
    return bnet_Buffer_Close_81e30(p);
}
