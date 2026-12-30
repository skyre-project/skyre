// name: bnet::SharedState::Clear_Holder  // src: GUESS (confidence: medium) (if a1->0x18 is non-null, enter its CS at +0x10; zero a1->0x10; leave the CS if it was entered)
// sub_14146b080: if a1->0x18 is non-null, enter its CS at +0x10; zero a1->0x10; leave the CS if it was entered.

namespace {
// Struct_14146b080_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146b080_v2 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14146b080_v2) == 0x18, "Struct_14146b080_v2 layout");
}

namespace {
// Struct_14146b080_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146b080_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    char* sharedState;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14146b080_a1) == 0x20, "Struct_14146b080_a1 layout");
}
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

extern "C" void sub_14146b080(Struct_14146b080_a1* self /* src: GUESS (medium) */) {
    Struct_14146b080_v2* unk18 = (Struct_14146b080_v2*)self->sharedState;
    char* unk10;
    try {
        if (unk18) {
            unk10 = (char*)&unk18->lock;
            ((void (*)(void*))&bnet_CriticalSection_Lock)(unk10);
        } else {
            unk10 = (char*)0x10;
        }
        self->unk10 = 0;
        if (unk18)
            ((void (*)(void*))&bnet_CriticalSection_Unlock)(unk10);
    } catch (...) {
        throw;
    }
}
