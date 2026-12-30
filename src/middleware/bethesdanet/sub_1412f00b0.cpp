// name: bnet::FileReadOperation::OnChunk_Callback  // src: GUESS (confidence: medium) (copies the callback's parameters and calls FileReadOperation::OnChunk)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_1412f00b0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f00b0_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f00b0_v4) == 0x10, "Struct_1412f00b0_v4 layout");
}

namespace {
// Struct_1412f00b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f00b0_a1 {
    unsigned char _pad_0[0x8];
    void* target;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412f00b0_a1) == 0x10, "Struct_1412f00b0_a1 layout");
}

namespace {
// Struct_1412f00b0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f00b0_v6 {
    unsigned char _pad_0[0x10];
    char* sharedControl;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1412f00b0_v6) == 0x18, "Struct_1412f00b0_v6 layout");
}
// sub_1412f00b0: build temp via sub_141281140, call sub_1412f0200, then release refcounted object at +0x10.
extern "C" void* bnet_CallbackParams_ctor_81140(void* buf, void* other);  // 141281140
extern "C" long long sub_1412f0200(void* a, void* b);

namespace {
struct Tmp1120 {
    char d[0x460];
    ~Tmp1120() {}
};
}

extern "C" long long sub_1412f00b0(Struct_1412f00b0_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    Tmp1120 t;
    Struct_1412f00b0_v6* callbackParams = (Struct_1412f00b0_v6*)bnet_CallbackParams_ctor_81140(&t, other);
    long long result = sub_1412f0200(self->target, callbackParams);
    Struct_1412f00b0_v4* unk10 = (Struct_1412f00b0_v4*)callbackParams->sharedControl;
    if (unk10) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&unk10->refCount, -1);
        if ((int)result == 1) {
            result = (*(long long (**)(void*))(unk10->vtbl))(unk10);
            if (_InterlockedExchangeAdd((volatile long*)&unk10->weakCount, -1) == 1)
                return (*(long long (**)(void*))(((char*)unk10->vtbl) + 8))(unk10);
        }
    }
    return result;
}
