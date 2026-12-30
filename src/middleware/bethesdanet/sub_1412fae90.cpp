// name: bnet::Client::StartOperation_Shared  // src: GUESS (confidence: low) (makes a new reference to the shared object of a3 and starts the operation with it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_1412fae90_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fae90_c {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fae90_c) == 0xC, "Struct_1412fae90_c layout");
}

namespace {
// Struct_1412fae90_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fae90_v6 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fae90_v6) == 0x10, "Struct_1412fae90_v6 layout");
}

namespace {
// Struct_1412fae90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fae90_a1 {
    unsigned char _pad_0[0xB7C0];
    unsigned char unkB7C0[0x8];  // B7C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412fae90_a1) == 0xB7C8, "Struct_1412fae90_a1 layout");
}
// sub_1412fae90: copy-shared-ptr into member at a1+0xB7C0 via sub_141386f00, then release source control block.
extern "C" void sub_141386f00(void* self, long long result, void* sp);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412fae90(Struct_1412fae90_a1* self /* src: GUESS (medium) */, long long out /* src: GUESS (low) */, void** sharedRef /* src: GUESS (medium) */) {
    try {
        struct {
            void* p;
            volatile long* c;
        } sharedCopy;
        sharedCopy.p = 0;
        sharedCopy.c = 0;
        volatile Struct_1412fae90_c* c = (Struct_1412fae90_c*)sharedRef[1];
        if (c) {
            _InterlockedIncrement((volatile long*)&c->refCount);
            c = (Struct_1412fae90_c*)sharedRef[1];
        }
        sharedCopy.p = sharedRef[0];
        sharedCopy.c = &c->unk00;
        sub_141386f00(&self->unkB7C0, out, &sharedCopy);
        volatile Struct_1412fae90_v6* controlBlock = (Struct_1412fae90_v6*)sharedRef[1];
        if (controlBlock) {
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->refCount, -1) == 1) {
                (*(void (**)(void*))(*(char**)controlBlock))((void*)controlBlock);
                if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1)
                    (*(void (**)(void*))(*(char**)controlBlock + 8))((void*)controlBlock);
            }
        }
        return out;
    } catch (...) {
        throw;
    }
}
