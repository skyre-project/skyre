// name: bnet_std::Functional::CopyableCallable::Call_14133a390  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resolves a BSAsyncRequest from a2, dispatches its completion callback, and clears the stored callback slot.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14133a390_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a390_v2 {
    unsigned long long requestId;           // 00  src: GUESS (medium)
    unsigned long long contentDetails;           // 08  src: GUESS (medium)
    void* deleter;                        // 10  src: GUESS (medium)
    unsigned long long errorKey;           // 18  src: GUESS (medium)
    unsigned char logInfo[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133a390_v2) == 0x28, "Struct_14133a390_v2 layout");
}

namespace {
// Struct_14133a390_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a390_v7 {
    unsigned char _pad_0[0x80];
    void* callback;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133a390_v7) == 0x88, "Struct_14133a390_v7 layout");
}

struct UserContent;
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" unsigned long long sub_1412b4b20();
extern "C" void* bnet_CallbackParams_ctor_c83a0(void* out, void* other);  // 1412c83a0
extern "C" void BSPlatform_BSUserContent_ctor_5cd20(void* self);  // 14125cd20
extern "C" int BSPlatform_GetBNetResultFromError(unsigned long long key);  // 1412b4840
extern "C" void BSPlatform_BSUserContent_CopyFromContentDetails(void* self, void* v);  // 14125e910
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_14217baf8[];
extern "C" char DAT_14218f670[];

namespace {
struct Guard {
    char buf[688];
    __forceinline Guard() { BSPlatform_BSUserContent_ctor_5cd20(this); }
    __forceinline ~Guard() { BSPlatform_BSUserContent_dtor_5d0f0((UserContent*)this); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14133a390(void*, void* other /* src: GUESS (medium) */) {
    char paramsStorage[1144];
    Struct_14133a390_v2* callbackParams = (Struct_14133a390_v2*)bnet_CallbackParams_ctor_c83a0(paramsStorage, other);
    unsigned long long unk00 = callbackParams->requestId;
    unsigned long long unk08 = callbackParams->contentDetails;
    unsigned long long unk18 = callbackParams->errorKey;
    ((void (*)(unsigned long long, unsigned long long, void*))BSPlatform_LogOperationResult_Stripped)(unk00, unk18, (char*)&callbackParams->logInfo);
    void* asyncRequestMap = BSPlatform_BSAsyncRequestMap_Find(unk00);
    if (asyncRequestMap) {
        Struct_14133a390_v7* typedRequest = (Struct_14133a390_v7*)RTDynamicCast_a97da(asyncRequestMap, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, DAT_14218f670, 0);
        if (typedRequest) {
            int status = BSPlatform_GetBNetResultFromError(unk18);
            Guard g;
            if (unk08 && !status) {
                const char* languageName = (const char*)sub_1412b4b20();
                if (_stricmp((const char*)(unk08 + 0xD8), languageName) == 0)
                    BSPlatform_BSUserContent_CopyFromContentDetails(&g, (void*)unk08);
                else
                    status = 0x24;
            }
            void* unk80 = typedRequest->callback;
            if (unk80) {
                unsigned long long savedUnk00 = unk00;
                int savedStatus = status;
                (*(void (**)(void*, int*, unsigned long long*, void*))(*(char**)unk80 + 0x10))(unk80, &savedStatus, &savedUnk00, &g);
            }
        }
        BSPlatform_BSAsyncRequestMap_Remove(unk00);
    }
    void* result = callbackParams->deleter;
    if (result)
        result = ((void* (*)(unsigned long long))result)(callbackParams->contentDetails);
    callbackParams->contentDetails = 0;
    return result;
}
