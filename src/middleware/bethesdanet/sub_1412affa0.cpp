// name: bnet_std::Functional::CopyableCallable::Call_1412affa0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// BSPlatform async request completion dispatch (sub_1412affa0)
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412affa0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412affa0_a1 {
    unsigned char _pad_0[0x8];
    char* requestOwner;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412affa0_a1) == 0x10, "Struct_1412affa0_a1 layout");
}

namespace {
// Struct_1412affa0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412affa0_v7 {
    unsigned char _pad_0[0x80];
    char* callbackImpl;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412affa0_v7) == 0x88, "Struct_1412affa0_v7 layout");
}

extern "C" char* bnet_CallbackParams_CallbackParams_Move(char* a, char* b);  // 1412aba70
extern "C" void BSPlatform_Mods_UpdateFirstPartyEntitlements(char* a, char* b);  // 1412a60a0
extern "C" void* RTDynamicCast_a97da(void* a, long long b, void* c, void* d, int e);  // 1415a97da
extern "C" int BSPlatform_GetBNetResultFromError(void* a);  // 1412b4840
extern "C" void BSPlatform_BSAsyncRequestMap_Remove_Thunk(char* a, char* b);  // 141257f80
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" char DAT_14217e940[];
extern "C" char DAT_14217baf8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412affa0(Struct_1412affa0_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char paramsStorage[1152];
    // splitlocal_fix: retail stack record rsp+0x38..0x78 {v11 +0x0, v12 +0x38} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v11[0x8 + 0x40];
    using slf_v11_t0 = char[56];
    slf_v11_t0& buffer = *reinterpret_cast<slf_v11_t0*>(slf_v11 + 0x8 + 0x0);
    static_assert(sizeof(slf_v11_t0) <= 0x38, "splitlocal_fix: v11 overruns its retail slot");
    using slf_v11_t1 = long long;
    slf_v11_t1& copy = *reinterpret_cast<slf_v11_t1*>(slf_v11 + 0x8 + 0x38);
    static_assert(sizeof(slf_v11_t1) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
    int v14;
    long long savedKey;
    try {
        char** callbackParams = (char**)bnet_CallbackParams_CallbackParams_Move(paramsStorage, (char*)other);
        char* requestId = callbackParams[0];
        char* key = callbackParams[3];
        void* asyncRequestMap = BSPlatform_BSAsyncRequestMap_Find((unsigned long long)requestId);
        if (asyncRequestMap) {
            Struct_1412affa0_v7* typedRequest = (Struct_1412affa0_v7*)RTDynamicCast_a97da(asyncRequestMap, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, BSAsyncRequest_u64_TypeDescriptor, 0);
            if (typedRequest) {
                int status = BSPlatform_GetBNetResultFromError(key);
                copy = 0;
                BSPlatform_Mods_UpdateFirstPartyEntitlements(self->requestOwner, buffer);
                char* unk80 = typedRequest->callbackImpl;
                if (unk80) {
                    savedKey = (long long)requestId;
                    v14 = status;
                    (*(void (**)(void*, int*, long long*))(*(char**)unk80 + 0x10))(unk80, &v14, &savedKey);
                }
            }
            BSPlatform_BSAsyncRequestMap_Remove_Thunk(*(char**)self->requestOwner, requestId);
        }
        void* (*result)(void*) = (void* (*)(void*))callbackParams[2];
        if (result)
            result = (void* (*)(void*))result(callbackParams[1]);
        callbackParams[1] = 0;
        return (void*)result;
    } catch (...) {
        throw;
    }
}
