// name: bnet_std::Functional::CopyableCallable::Copy_141283f60  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Reconstructs sub_141283f60 (functor-wrapped invocation of sub_14127f6b0)
#include <stdint.h>

extern "C" void** bnet_std_Functional_ctor_7f6b0(void** self, char* a2, char* a3, unsigned long long a4);  // 14127f6b0

namespace {
struct TempResult {
    void* p0;
    void (*deleter)(void*);
    void* p2;
    ~TempResult() {
        if (deleter)
            deleter(p0);
        p0 = nullptr;
    }
};

struct FunctorArg {
    uint64_t f0;
    int32_t f8;
    int32_t padC;
    char buf[56];
    void* impl;

    __forceinline FunctorArg(char* a1) {
        f0 = *(uint64_t*)(a1 + 8);
        f8 = *(int32_t*)(a1 + 0x10);
        impl = nullptr;
        void* v7 = *(void**)(a1 + 0x50);
        if (v7) {
            impl = (*(void* (**)(void*, char*))(*(uint64_t*)v7))(v7, buf);
        }
    }

    __forceinline ~FunctorArg() {
        if (impl) {
            (*(void (**)(void*, bool))(*(uint64_t*)impl + 0x20))(impl, impl != (void*)buf);
        }
    }
};
}  // namespace

extern "C" void** sub_141283f60(char* owner /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, char* source /* src: GUESS (low) */, unsigned long long roomSize /* src: GUESS (low) */) {
    FunctorArg arg(owner);
    TempResult tmp;
    void** res = bnet_std_Functional_ctor_7f6b0((void**)&tmp, (char*)&arg, source, roomSize);
    out[0] = res[0];
    out[1] = res[1];
    res[0] = nullptr;
    res[1] = nullptr;
    return out;
}
