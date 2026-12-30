// name: DestroyMembersAndBaseTeardown  // src: GUESS (confidence: low) (releases members at +0x98..+0x10 in sequence, then self; destructor body with unknown class)
// sub_140a75b60: destroys members at +0x98,+0x78,+0x48,+0x30,+0x20,+0x10 then tail-calls base teardown on self

namespace {
// Struct_140a75b60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a75b60_self {
    unsigned char _pad_0[0x10];
    unsigned char secondString[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char thirdString[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char stringArray[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentId[0x30];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nameBlock[0x20];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lastString[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a75b60_self) == 0xA0, "Struct_140a75b60_self layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void sub_140a75b60(Struct_140a75b60_self* self) {
    FreeBlockAndNull(&self->lastString);
    FreeBlockAndNull_Member08(&self->nameBlock);
    BSPlatform_ContentId_dtor(&self->contentId);
    BSTArray_BSFixedString_dtor(&self->stringArray);
    FreeBlockAndNull(&self->thirdString);
    FreeBlockAndNull(&self->secondString);
    FreeBlockAndNull(self);
}
