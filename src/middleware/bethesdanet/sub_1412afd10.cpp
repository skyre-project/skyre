// name: bnet_std::Functional::CopyableCallable::Call_1412afd10  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412afd10: BSAsyncRequest completion dispatch (lookup, dynamic-cast, invoke handler, release).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412afd10_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412afd10_p {
    unsigned long long requestId;           // 00  src: GUESS (medium)
    void* response;                        // 08  src: GUESS (medium)
    unsigned char destroyFn[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* error;                        // 18  src: GUESS (medium)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412afd10_p) == 0x28, "Struct_1412afd10_p layout");
}

namespace {
// Struct_1412afd10_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412afd10_v4 {
    unsigned char _pad_0[0x78];
    unsigned long long resultCount;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412afd10_v4) == 0x80, "Struct_1412afd10_v4 layout");
}

namespace {
// Struct_1412afd10_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412afd10_v6 {
    unsigned char _pad_0[0x80];
    char* callback;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412afd10_v6) == 0x88, "Struct_1412afd10_v6 layout");
}

extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" char* bnet_CallbackParams_ctor_ab970(void* out, void* other);  // 1412ab970
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" int BSPlatform_GetBNetResultFromError(void* p);  // 1412b4840
extern "C" char DAT_142181670[];
extern "C" char DAT_14217baf8[];

namespace {
typedef void* (*FnT)(void*);
}

extern "C" FnT sub_1412afd10(void* unusedArg /* src: GUESS (low) */, void* other /* src: GUESS (medium) */) {
    char paramsStorage[1128];
    Struct_1412afd10_p* p = (Struct_1412afd10_p*)bnet_CallbackParams_ctor_ab970(paramsStorage, other);
    unsigned long long unk00 = p->requestId;
    Struct_1412afd10_v4* answerData = (Struct_1412afd10_v4*)*(unsigned long long*)&p->response;
    ((void (*)(unsigned long long, void*, void*))BSPlatform_LogOperationResult_Stripped)(unk00, p->error, (char*)&p->unk20);
    void* asyncRequestMap = BSPlatform_BSAsyncRequestMap_Find(unk00);
    if (asyncRequestMap) {
        Struct_1412afd10_v6* typedRequest = (Struct_1412afd10_v6*)RTDynamicCast_a97da(asyncRequestMap, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, DAT_142181670, 0);
        if (typedRequest) {
            int status = BSPlatform_GetBNetResultFromError(p->error);
            unsigned long long unk78 = 0;
            if (!status && answerData)
                unk78 = answerData->resultCount;
            char* unk80 = typedRequest->callback;
            if (unk80) {
                unsigned int resultCount = (unsigned int)unk78;
                unsigned long long savedUnk00 = unk00;
                int savedStatus = status;
                (*(void (**)(void*, int*, unsigned long long*, unsigned int*))(*(char**)unk80 + 0x10))(unk80, &savedStatus, &savedUnk00, &resultCount);
            }
        }
        BSPlatform_BSAsyncRequestMap_Remove(unk00);
    }
    FnT result = *(FnT*)&p->destroyFn;
    if (result)
        result = (FnT)result(p->response);
    p->response = 0;
    return result;
}
