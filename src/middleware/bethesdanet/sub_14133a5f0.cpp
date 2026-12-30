// name: bnet_std::Functional::CopyableCallable::Call_14133a5f0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// GetVerifiedCreatorBundlesAsync dispatch thunk: init helper, forward fields, optional callback, clear +8.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_14133a5f0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a5f0_v2 {
    void* requestId;                        // 00  src: GUESS (low)
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* errorKey;                        // 18  src: GUESS (low)
    unsigned char logInfo[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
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
        ProcessUserContentListRequest(callbackParams->requestId, callbackParams->resource, callbackParams->errorKey, &callbackParams->logInfo,
                                      "GetVerifiedCreatorBundlesAsync");
        FnT fn = *(FnT*)&callbackParams->deleter;
        void* result = 0;
        if (fn)
            result = fn(callbackParams->resource);
        callbackParams->resource = 0;
        return result;
    } catch (...) {
        throw;
    }
}
