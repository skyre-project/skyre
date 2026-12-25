// name: bnet::JobShard::IsEmpty  // src: GUESS (confidence: medium) (lock a1+0x10, compare queue ptrs at +0x38/+0x40; if equal, lock a1+0x50, compare +0x78/+0x80; return true iff both equal)
// sub_1412fcdf0: lock a1+0x10, compare queue ptrs at +0x38/+0x40; if equal, lock a1+0x50, compare +0x78/+0x80; return true iff both equal.

namespace {
// Struct_1412fcdf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fcdf0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x28];          // 10  src: SHAPE (embedded object: address only)
    long long unk38;                    // 38
    long long unk40;                    // 40
    unsigned char _pad_48[0x8];
    unsigned char unk50[0x28];          // 50  src: SHAPE (embedded object: address only)
    long long unk78;                    // 78
    long long unk80;                    // 80
};
static_assert(sizeof(Struct_1412fcdf0_a1) == 0x88, "Struct_1412fcdf0_a1 layout");
}
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

extern "C" bool sub_1412fcdf0(Struct_1412fcdf0_a1* self /* src: GUESS (medium) */) {
    long long unk38, unk40, unk78, unk80;
    ((void (*)(void*))bnet_CriticalSection_Lock)(&self->unk10);
    unk38 = self->unk38;
    unk40 = self->unk40;
    ((void (*)(void*))bnet_CriticalSection_Unlock)(&self->unk10);
    if (unk38 == unk40) {
        ((void (*)(void*))bnet_CriticalSection_Lock)(&self->unk50);
        unk78 = self->unk78;
        unk80 = self->unk80;
        ((void (*)(void*))bnet_CriticalSection_Unlock)(&self->unk50);
        if (unk78 == unk80)
            return true;
    }
    return false;
}
