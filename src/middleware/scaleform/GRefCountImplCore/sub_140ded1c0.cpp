// name: GFxKeyboardState::KeyQueue::KeyQueue  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750; declared GFxKeyboardState::KeyQueue::KeyQueue(void))
// Zero tail fields at +0x640/+0x648, memset first 0x640 bytes, return this.

namespace {
// Struct_140ded1c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ded1c0_a1 {
    unsigned char _pad_0[0x640];
    unsigned long long unk640;          // 640
    unsigned int unk648;                // 648
    unsigned char _pad_64C[0x4];
};
static_assert(sizeof(Struct_140ded1c0_a1) == 0x650, "Struct_140ded1c0_a1 layout");
}
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void* sub_140ded1c0(Struct_140ded1c0_a1* dest /* src: GUESS (medium) */) {
    dest->unk640 = 0;
    dest->unk648 = 0;
    crt_memset(dest, 0, 0x640u);
    return dest;
}
