// name: bnet::FileWriteOperation::OnChunk_Callback  // src: GUESS (confidence: medium) (copies the callback's parameters and calls FileWriteOperation::OnChunk)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_1412f0020_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f0020_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412f0020_a1) == 0x10, "Struct_1412f0020_a1 layout");
}

namespace {
// Struct_1412f0020_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f0020_v6 {
    unsigned char _pad_0[0x10];
    void* controlBlock;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f0020_v6) == 0x18, "Struct_1412f0020_v6 layout");
}
// sub_1412f0020: call sub_1412d1760 into a local, call sub_1412f04f0, then release the shared control block at +0x10 (strong then weak).
extern "C" void* bnet_CallbackParams_ctor_d1760(void*, void*);  // 1412d1760
extern "C" void sub_1412f04f0(void*, void*);

extern "C" void sub_1412f0020(Struct_1412f0020_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char paramsStorage[1120];
    try {
        Struct_1412f0020_v6* callbackParams = (Struct_1412f0020_v6*)bnet_CallbackParams_ctor_d1760(paramsStorage, other);
        sub_1412f04f0(self->unk08, callbackParams);
        volatile long* unk10 = (volatile long*)callbackParams->controlBlock;
        if (unk10) {
            if (_InterlockedExchangeAdd(unk10 + 2, -1) == 1) {
                (*(void (**)(volatile long*))(*(char**)unk10))(unk10);
                if (_InterlockedExchangeAdd(unk10 + 3, -1) == 1)
                    (*(void (**)(volatile long*))(*(char**)unk10 + 8))(unk10);
            }
        }
    } catch (...) {
        throw;
    }
}
