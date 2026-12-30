// name: bnet_std::Functional::CopyableCallable::Call_1412d32f0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_1412d32f0: dispatches callback response or error and releases shared_ptr refcount
#include <intrin.h>

namespace {
// Struct_1412d32f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d32f0_p {
    unsigned char _pad_0[0x18];
    unsigned long long requestID;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d32f0_p) == 0x20, "Struct_1412d32f0_p layout");
}

extern "C" char* bnet_CallbackParams_ctor_d1760(char* self, char* other);  // 1412d1760
extern "C" int BSPlatform_GetBNetResultFromError(unsigned long long key);  // 1412b4840
extern "C" long long BSPlatform_OnUploadStarted(unsigned long long requestId, int status, char* uploadTask);  // 1412d3900
extern "C" long long BSPlatform_BSUploadRequest_OnChunkUploaded(char* uploadTask, void* chunkResult);  // 1412d3e60

namespace {
struct RefBlock {
    void(__fastcall** vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct ResultHolder {
    unsigned long long f0;
    unsigned long long ptr;
    RefBlock* ref;
    unsigned long long err;
    char pad[1120 - 32];

    __forceinline ResultHolder(char* a2) {
        bnet_CallbackParams_ctor_d1760((char*)this, a2);
    }

    __forceinline ~ResultHolder() {
        RefBlock* r = ref;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    r->vtbl[1](r);
                }
            }
        }
    }
};
}  // namespace

extern "C" void sub_1412d32f0(char** a1, char* completion /* src: GUESS (medium) */) {
    ResultHolder res(completion);
    int err = BSPlatform_GetBNetResultFromError(res.err);
    if (err) {
        Struct_1412d32f0_p* p = (Struct_1412d32f0_p*)a1[1];
        BSPlatform_OnUploadStarted(p->requestID, err, (char*)p);
    } else {
        unsigned long long tmp[2];
        tmp[0] = res.ptr;
        tmp[1] = (unsigned long long)res.ref;
        res.ptr = 0;
        res.ref = nullptr;
        BSPlatform_BSUploadRequest_OnChunkUploaded(a1[1], tmp);
    }
}
