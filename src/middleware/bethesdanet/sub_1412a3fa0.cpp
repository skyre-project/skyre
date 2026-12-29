#include "global_names.h"
// name: BSPlatform::BSBNetAccountManager::ExternalAuthenticateAndWait  // src: GUESS (confidence: low) (BNet-result callback dispatch; returns 3 on null/inactive source, else the stored result)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" unsigned long long BSPlatform_Account_ResumeLogin(void* a, void* f);  // 1412a4010
extern "C" char DAT_141ad8510[];

namespace {
struct FuncImplNoAlloc {
    void* vt;
    unsigned* ref;
    void* pad[5];
    void* self;
};

// sub_1412a3fa0: BNet-result callback dispatch; returns 3 on null/inactive source, else the stored result.
}  // namespace
extern "C" unsigned sub_1412a3fa0(void** object /* src: GUESS (low) */) {
    unsigned result = 2;
    char* p = (char*)object[0];
    if (!p || !p[0xA])
        return 3;
    FuncImplNoAlloc f;
    f.vt = std_Func_impl_no_alloc_lambda_b348a33bd2dd1f4c2011fd2884e0447a_void_BSPlatform_BNetResult_unsigned_int64_vftab;
    f.ref = &result;
    f.self = &f;
    BSPlatform_BSAsyncRequestMap_Wait(BSPlatform_Account_ResumeLogin(object, &f));
    return result;
}
