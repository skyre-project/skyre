// name: bnet_std::Functional::CopyableCallable::Call_1412bd020  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bd020: resolves record via sub_1412bbda0, calls helpers, dispatches through std::function-like functor at this+0x40.

namespace {
// Struct_1412bd020_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bd020_a1 {
    unsigned char _pad_0[0x40];
    void* callback;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bd020_a1) == 0x48, "Struct_1412bd020_a1 layout");
}

namespace {
// Struct_1412bd020_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bd020_v3 {
    unsigned long long requestId;           // 00  src: GUESS (medium)
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    unsigned long long errorKey;           // 10  src: GUESS (medium)
    unsigned char logInfo[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412bd020_v3) == 0x20, "Struct_1412bd020_v3 layout");
}
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" void* bnet_CallbackParams_ctor_bbda0(void* buf, void* other);  // 1412bbda0
extern "C" int BSPlatform_GetBNetResultFromError(unsigned long long key);  // 1412b4840
extern "C" void std_Xbad_function_call();  // 1415a6bb3

extern "C" long long sub_1412bd020(Struct_1412bd020_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char paramsStorage[0x450];
    Struct_1412bd020_v3* callbackParams = (Struct_1412bd020_v3*)bnet_CallbackParams_ctor_bbda0(paramsStorage, other);
    ((void (*)(unsigned long long, unsigned long long, char*))BSPlatform_LogOperationResult_Stripped)(
        callbackParams->requestId, callbackParams->errorKey, (char*)&callbackParams->logInfo);
    BSPlatform_BSAsyncRequestMap_Remove(callbackParams->requestId);
    int status = BSPlatform_GetBNetResultFromError(callbackParams->errorKey);
    unsigned char unk08 = callbackParams->unk08;
    unsigned long long unk00 = callbackParams->requestId;
    void* unk40 = self->callback;
    int savedStatus = status;
    if (!unk40) {
        std_Xbad_function_call();
        return 0;
    }
    return (*(long long (**)(void*, int*, unsigned long long*, unsigned char*))(*(char**)unk40 + 0x10))(
        unk40, &savedStatus, &unk00, &unk08);
}
