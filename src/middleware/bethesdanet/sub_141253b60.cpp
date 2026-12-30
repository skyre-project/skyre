// name: BSPlatform::BSBethesdaPlatform::VerifyLink  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to bnet::Account::VerifyLink; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditionally queries a1's callee into a 56-byte temp, then releases and nulls a3->+0x38.

namespace {
// Struct_141253b60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253b60_a1 {
    unsigned char _pad_0[0x9];
    unsigned char isEnabled[0x2F];          // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* platform;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141253b60_a1) == 0x40, "Struct_141253b60_a1 layout");
}

namespace {
// Struct_141253b60_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141253b60_a3 {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141253b60_a3) == 0x40, "Struct_141253b60_a3 layout");
}
extern "C" long long bnet_Account_VerifyLink(void* rcx, unsigned int edx, void* r8);  // 1412a5150

namespace {
struct Frame {
    char v11[56];
    volatile long long v12;
};
}

extern "C" long long sub_141253b60(Struct_141253b60_a1* self /* src: GUESS (medium) */, unsigned int kind /* src: GUESS (medium) */, Struct_141253b60_a3* object /* src: GUESS (low) */) {
    long long result = -1;
    if (*(char*)&self->isEnabled) {
        void* unk38 = self->platform;
        if (unk38) {
            Frame f;
            f.v12 = 0;
            void* callable = object->callback;
            if (callable) {
                f.v12 = (*(long long (**)(void*, void*))(*(char**)callable))(callable, f.v11);
                unk38 = self->platform;
            }
            result = bnet_Account_VerifyLink(unk38, kind, f.v11);
        }
    }
    void* function = object->callback;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != object);
        object->callback = 0;
    }
    return result;
}
