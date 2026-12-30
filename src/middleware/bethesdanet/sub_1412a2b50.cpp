// name: bnet_std::Functional::CopyableCallable::Copy_1412a2b50  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Reconstructs sub_1412a2b50 (functor-wrapped invocation of sub_1412a06c0)
#include <stdint.h>

extern "C" void** bnet_std_Functional_ctor_a06c0(void** self, void** lambda, void** buffer, unsigned long long room);  // 1412a06c0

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
    void* f0;
    char buf[56];
    void* impl;

    __forceinline FunctorArg(char* a1) {
        f0 = *(void**)(a1 + 8);
        impl = nullptr;
        void* v7 = *(void**)(a1 + 0x48);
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

extern "C" void** sub_1412a2b50(char* text /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    FunctorArg arg(text);
    TempResult tmp;
    void** res = bnet_std_Functional_ctor_a06c0((void**)&tmp, (void**)&arg, buffer, room);
    out[0] = res[0];
    out[1] = res[1];
    res[0] = nullptr;
    res[1] = nullptr;
    return out;
}
