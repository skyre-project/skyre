// name: BSPlatform::ContentRecord::~ContentRecord  // src: GUESS (confidence: medium) (Calls sub_140ce7b10(this+0x38), BSFixedString::Release(this+0x30), then tail-jumps BSPlatform::ContentId::~ContentId(this+8))
// Calls sub_140ce7b10(this+0x38), sub_140eb1100(this+0x30), then tail-jumps sub_14125ad10(this+8).

namespace {
// Struct_141282090_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141282090_a1 {
    unsigned char _pad_0[0x8];
    unsigned char contentId[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141282090_a1) == 0x40, "Struct_141282090_a1 layout");
}
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10

extern "C" void sub_141282090(Struct_141282090_a1* self /* src: GUESS (high) */) {
    FreeBlockAndNull_Member08((char*)&self->unk38);
    ((void (*)(char*))BSFixedString_Release)((char*)&self->unk30);
    BSPlatform_ContentId_dtor((char*)&self->contentId);
}
