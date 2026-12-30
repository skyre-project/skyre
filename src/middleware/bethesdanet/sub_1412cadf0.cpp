// name: bnet_std::Functional::CopyableCallable::Call_1412cadf0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412cadf0: async request completion dispatch via stored callback, then clears the context slot.
#include "global_names.h"  // global names

namespace {
// Struct_1412cadf0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cadf0_v2 {
    unsigned long long requestId;           // 00  src: GUESS (medium)
    unsigned long long collection;           // 08  src: GUESS (medium)
    unsigned long long deleter;           // 10  src: GUESS (medium)
    unsigned long long errorKey;           // 18  src: GUESS (medium)
    unsigned char logInfo[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412cadf0_v2) == 0x28, "Struct_1412cadf0_v2 layout");
}

namespace {
// Struct_1412cadf0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cadf0_v8 {
    unsigned char _pad_0[0x80];
    char* callback;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412cadf0_v8) == 0x88, "Struct_1412cadf0_v8 layout");
}
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" void* bnet_CallbackParams_ctor_c8320(void* buf, unsigned long long a);  // 1412c8320
extern "C" int BSPlatform_GetBNetResultFromError(unsigned long long a);  // 1412b4840
extern "C" void BSUserContentCollection_ctor_74f70(void* p);  // 141274f70
extern "C" void BSPlatform_BSUserCollection_assign(void* p, void* q);  // 1412755e0
extern "C" void BSPlatform_BSUserContentCollection_dtor(void* p);  // 141275170
extern "C" void std_Xbad_function_call();  // 1415a6bb3
extern "C" void* RTDynamicCast_a97da(void* p, long, void* a, void* b, int);  // 1415a97da
extern "C" char DAT_14217baf8[];
extern "C" char DAT_142189c10[];

namespace {
struct CtxBuf {
    char d[416];
    CtxBuf() { BSUserContentCollection_ctor_74f70(this); }
    ~CtxBuf() { BSPlatform_BSUserContentCollection_dtor(this); }
};
}

extern "C" unsigned long long sub_1412cadf0(unsigned long long unusedArg /* src: GUESS (low) */, unsigned long long other /* src: GUESS (medium) */) {
    typedef unsigned long long (*Fn)(unsigned long long);
    char paramsStorage[1144];
    Struct_1412cadf0_v2* callbackParams = (Struct_1412cadf0_v2*)bnet_CallbackParams_ctor_c8320(paramsStorage, other);
    unsigned long long unk00 = callbackParams->requestId;
    void* unk08 = (void*)callbackParams->collection;
    unsigned long long unk18 = callbackParams->errorKey;
    ((void (*)(unsigned long long, unsigned long long, void*))BSPlatform_LogOperationResult_Stripped)(unk00, unk18, (char*)&callbackParams->logInfo);
    void* asyncRequestMap = BSPlatform_BSAsyncRequestMap_Find(unk00);
    if (asyncRequestMap) {
        Struct_1412cadf0_v8* typedRequest = (Struct_1412cadf0_v8*)RTDynamicCast_a97da(asyncRequestMap, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, BSAsyncRequest_u64_BSUserContentCollection_TypeDescriptor, 0);
        if (typedRequest && typedRequest->callback) {
            int status = BSPlatform_GetBNetResultFromError(unk18);
            CtxBuf ctxBuf;
            if (unk08 && !status)
                BSPlatform_BSUserCollection_assign(ctxBuf.d, unk08);
            unsigned long long savedUnk00 = unk00;
            int savedStatus = status;
            char* unk80 = typedRequest->callback;
            if (!unk80) {
                std_Xbad_function_call();
            }
            (*(void (**)(void*, int*, unsigned long long*, void*))(*(char**)unk80 + 0x10))(unk80, &savedStatus, &savedUnk00, ctxBuf.d);
        }
        BSPlatform_BSAsyncRequestMap_Remove(unk00);
    }
    unsigned long long result = callbackParams->deleter;
    if (result)
        result = ((Fn)result)(callbackParams->collection);
    callbackParams->collection = 0;
    return result;
}
