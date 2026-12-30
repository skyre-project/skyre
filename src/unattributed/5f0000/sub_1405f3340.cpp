// name: Shutdown  // src: GUESS (confidence: low) (calls a sub-object teardown with a2, then releases two owned pointers at +0x28 and +0x8)
// sub_1405f3340: calls sub_140575690(this+0x38,a2), then sub_14010d6a0 on this+0x28 and this+0x8 (tail).

namespace {
// Struct_1405f3340_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f3340_self {
    unsigned char _pad_0[0x8];
    unsigned char firstBuffer[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondBuffer[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405f3340_self) == 0x40, "Struct_1405f3340_self layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void sub_140575690(void* p, long long a2);

extern "C" void sub_1405f3340(Struct_1405f3340_self* self, long long a2) {
    sub_140575690(&self->unk38, a2);
    FreeBlockAndNull(&self->secondBuffer);
    FreeBlockAndNull(&self->firstBuffer);
}
