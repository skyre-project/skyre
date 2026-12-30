// name: UserContentEntry::ReleaseMembers  // src: GUESS (confidence: low) (destroys BSUserContent at +0x38 then two pointer members at +0x28 and +0x8; looks like a destructor )
// sub_1405f3550: calls sub_14125d0f0(this+0x38), sub_14010d6a0(this+0x28), then tail-calls sub_14010d6a0(this+0x8).

namespace {
// Struct_1405f3550_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f3550_self {
    unsigned char _pad_0[0x8];
    unsigned char firstBuffer[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondBuffer[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char userContent[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f3550_self) == 0x40, "Struct_1405f3550_self layout");
}
struct UserContent;
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(void* self);  // 14125d0f0

extern "C" void sub_1405f3550(Struct_1405f3550_self* self) {
    BSPlatform_BSUserContent_dtor_5d0f0(&self->userContent);
    FreeBlockAndNull(&self->secondBuffer);
    FreeBlockAndNull(&self->firstBuffer);
}
