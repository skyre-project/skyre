// name: bnet_std::Functional::CopyableCallable::Call_1412ca950  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ca950: BSPlatform async request dispatch (cache copies, RTTI cast, invoke callback on item at +0x80).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ca950_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ca950_v4 {
    unsigned char _pad_0[0x80];
    char* callback;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ca950_v4) == 0x88, "Struct_1412ca950_v4 layout");
}

extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" int BSPlatform_GetBNetResultFromError(unsigned long long key);  // 1412b4840
extern "C" void* RTDynamicCast_a97da(void* obj, long offset, void* src, void* dst, int isRef);  // 1415a97da
extern "C" char DAT_14217baf8[];
extern "C" char DAT_14217e940[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412ca950(char* unusedArg /* src: GUESS (low) */, unsigned long long* completion /* src: GUESS (medium) */) {
    unsigned long long requestId = completion[0];
    unsigned long long key = completion[2];
    int k[2];
    k[0] = ((int*)completion)[6];
    k[1] = ((int*)completion)[7];
    char firstText[528];
    // splitlocal_fix: retail stack record rsp+0x260..0x478 {v10 +0x0, v11 +0x210} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x0 + 0x220];
    using slf_v10_t0 = char[528];
    slf_v10_t0& secondText = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x0 + 0x0);
    static_assert(sizeof(slf_v10_t0) <= 0x210, "splitlocal_fix: v10 overruns its retail slot");
    using slf_v10_t1 = volatile unsigned long long;
    slf_v10_t1& statusCode = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x0 + 0x210);
    static_assert(sizeof(slf_v10_t1) <= 0x8, "splitlocal_fix: v11 overruns its retail slot");
    FixedString_511_FixedString_Move(firstText, (char*)(completion + 4));
    FixedString_511_FixedString_Move(secondText, (char*)(completion + 0x46));
    statusCode = completion[0x88];
    ((void (*)(unsigned long long, unsigned long long, int*))BSPlatform_LogOperationResult_Stripped)(requestId, key, k);
    void* result = BSPlatform_BSAsyncRequestMap_Find(requestId);
    if (result) {
        Struct_1412ca950_v4* typedRequest = (Struct_1412ca950_v4*)RTDynamicCast_a97da(result, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, BSAsyncRequest_u64_TypeDescriptor, 0);
        if (typedRequest) {
            int status = BSPlatform_GetBNetResultFromError(key);
            char* unk80 = typedRequest->callback;
            if (unk80) {
                unsigned long long copy = requestId;
                int savedStatus = status;
                (*(void (**)(char*, int*, unsigned long long*))(*(char**)unk80 + 0x10))(unk80, &savedStatus, &copy);
            }
        }
        return BSPlatform_BSAsyncRequestMap_Remove(requestId);
    }
    return (long long)result;
}
