// name: bnet_std::Functional::CopyableCallable::Copy_141339a50  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141339a50: move 16-byte {obj,deleter} temp from sub_141332be0 into *a2, release temp's deleter, return a2
#include <windows.h>
namespace {
struct TmpGuard {
    void* obj;
    void (*fn)(void*);
    ~TmpGuard() {
        if (fn) fn(obj);
    }
};
}
extern "C" void* bnet_std_Functional_ctor_32be0(void* out, void* pp, void* a3, void* a4);  // 141332be0

extern "C" void** sub_141339a50(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* a3, void* a4) {
    TmpGuard g;
    void** savedOut = out;
    void** functional = (void**)bnet_std_Functional_ctor_32be0(&g, &savedOut, a3, a4);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
