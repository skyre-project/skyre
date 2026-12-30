// name: BSPlatform::OnRequestDone_Bool  // src: GUESS (confidence: medium) (dispatch async BNet request result to its std::function callback, then finalize via BSPlatform::BSAsyncRequestMap::Remove)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bd630: dispatch async BNet request result to its std::function callback, then finalize via sub_1412b2ef0.
#include "global_names.h"  // global names

namespace {
// Struct_1412bd630_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bd630_v5 {
    unsigned char _pad_0[0x80];
    void* callback;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bd630_v5) == 0x88, "Struct_1412bd630_v5 layout");
}

namespace {
// Struct_1412bd630_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bd630_v6 {
    unsigned char _pad_0[0x80];
    void* callback;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bd630_v6) == 0x88, "Struct_1412bd630_v6 layout");
}
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" int BSPlatform_GetBNetResultFromError(unsigned long long v);  // 1412b4840
extern "C" void* RTDynamicCast_a97da(void* in, long vfDelta, void* srcType, void* targetType, int isRef);  // 1415a97da
extern "C" void std_Xbad_function_call();  // 1415a6bb3
extern "C" char DAT_14217baf8[];
extern "C" char DAT_14217e940[];

extern "C" unsigned int sub_1412bd630(unsigned long long requestId /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    BSPlatform_LogOperationResult_Stripped();
    void* result = BSPlatform_BSAsyncRequestMap_Find(requestId);
    if (result) {
        Struct_1412bd630_v5* typedRequest = (Struct_1412bd630_v5*)RTDynamicCast_a97da(result, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, BSAsyncRequest_u64_TypeDescriptor, 0);
        Struct_1412bd630_v6* boolRequest = (Struct_1412bd630_v6*)typedRequest;
        if (typedRequest && typedRequest->callback) {
            unsigned long long resultValue[3];
            resultValue[0] = requestId;
            int status = BSPlatform_GetBNetResultFromError(key);
            void* unk80 = boolRequest->callback;
            int savedStatus = status;
            if (!unk80) {
                std_Xbad_function_call();
            }
            (*(void (**)(void*, int*, unsigned long long*))(*(char**)unk80 + 0x10))(unk80, &savedStatus, resultValue);
        }
        return (bool)(BSPlatform_BSAsyncRequestMap_Remove(requestId));
    }
    return (bool)(false);
}
