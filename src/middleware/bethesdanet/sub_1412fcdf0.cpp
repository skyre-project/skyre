// name: bnet::JobShard::IsEmpty  // src: GUESS (confidence: medium) (lock a1+0x10, compare queue ptrs at +0x38/+0x40; if equal, lock a1+0x50, compare +0x78/+0x80; return true iff both equal)
// sub_1412fcdf0: lock a1+0x10, compare queue ptrs at +0x38/+0x40; if equal, lock a1+0x50, compare +0x78/+0x80; return true iff both equal.

namespace {
// Struct_1412fcdf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fcdf0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long begin;                    // 38  src: GUESS (medium)
    long long end;                    // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned char otherLock[0x28];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long otherBegin;                    // 78  src: GUESS (low)
    long long otherEnd;                    // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1412fcdf0_a1) == 0x88, "Struct_1412fcdf0_a1 layout");
}
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

extern "C" bool sub_1412fcdf0(Struct_1412fcdf0_a1* self /* src: GUESS (medium) */) {
    long long unk38, unk40, unk78, unk80;
    ((void (*)(void*))bnet_CriticalSection_Lock)(&self->lock);
    unk38 = self->begin;
    unk40 = self->end;
    ((void (*)(void*))bnet_CriticalSection_Unlock)(&self->lock);
    if (unk38 == unk40) {
        ((void (*)(void*))bnet_CriticalSection_Lock)(&self->otherLock);
        unk78 = self->otherBegin;
        unk80 = self->otherEnd;
        ((void (*)(void*))bnet_CriticalSection_Unlock)(&self->otherLock);
        if (unk78 == unk80)
            return true;
    }
    return false;
}
