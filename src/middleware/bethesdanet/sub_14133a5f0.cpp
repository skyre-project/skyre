// name: bnet_std::Functional::CopyableCallable::Call_14133a5f0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// GetVerifiedCreatorBundlesAsync dispatch thunk: init helper, forward fields, optional callback, clear +8.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_14133a5f0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a5f0_v2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    void* unk18;                        // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14133a5f0_v2) == 0x28, "Struct_14133a5f0_v2 layout");
}

typedef void* (*FnT)(void*);

extern "C" void* bnet_CallbackParams_ctor_34ba0(void* buf, void* other);  // 141334ba0
extern "C" void ProcessUserContentListRequest(void* a, void* b, void* c, void* d, const char* name);  // 14133d380

extern "C" void* sub_14133a5f0(void* unusedArg /* src: GUESS (low) */, void* other /* src: GUESS (medium) */) {
    char paramsStorage[1120];
    try {
        Struct_14133a5f0_v2* callbackParams = (Struct_14133a5f0_v2*)bnet_CallbackParams_ctor_34ba0(paramsStorage, other);
        ProcessUserContentListRequest(callbackParams->unk00, callbackParams->unk08, callbackParams->unk18, &callbackParams->unk20,
                                      "GetVerifiedCreatorBundlesAsync");
        FnT fn = *(FnT*)&callbackParams->unk10;
        void* result = 0;
        if (fn)
            result = fn(callbackParams->unk08);
        callbackParams->unk08 = 0;
        return result;
    } catch (...) {
        throw;
    }
}
