// name: bnet::AsyncOperationState::Detach_Holder  // src: GUESS (confidence: medium) (if obj->[0x18] non-null, EnterCriticalSection(&p->cs); obj->[0x10]=0; then Leave if non-null)
// sub_14130ae00: if obj->[0x18] non-null, EnterCriticalSection(&p->cs); obj->[0x10]=0; then Leave if non-null.

namespace {
// Struct_14130ae00_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130ae00_v2 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14130ae00_v2) == 0x18, "Struct_14130ae00_v2 layout");
}

namespace {
// Struct_14130ae00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130ae00_a1 {
    unsigned char _pad_0[0x10];
    void* target;                        // 10  src: GUESS (low)
    char* lockOwner;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14130ae00_a1) == 0x20, "Struct_14130ae00_a1 layout");
}
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

extern "C" void sub_14130ae00(Struct_14130ae00_a1* self /* src: GUESS (medium) */) {
    Struct_14130ae00_v2* unk18 = (Struct_14130ae00_v2*)self->lockOwner;
    char* unk10;
    try {
        if (unk18) {
            unk10 = (char*)&unk18->lock;
            ((void (*)(void*))bnet_CriticalSection_Lock)(unk10);
        } else {
            unk10 = (char*)0x10;
        }
        self->target = 0;
        if (unk18)
            ((void (*)(void*))bnet_CriticalSection_Unlock)(unk10);
    } catch (...) {
        throw;
    }
}
