// name: bnet_std::Functional::CopyableCallable::Call_1412a2d60  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a2d60: resolve a record via sub_1412a10f0, run two helpers, then invoke its optional callback and clear the slot.

namespace {
// Struct_1412a2d60_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a2d60_v3 {
    unsigned char _pad_0[0x8];
    unsigned char categoryList[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412a2d60_v3) == 0x28, "Struct_1412a2d60_v3 layout");
}

namespace {
// Struct_1412a2d60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a2d60_a1 {
    unsigned char _pad_0[0x8];
    void* requestOwner;                        // 08  src: GUESS (low)
    unsigned char callbackStorage[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a2d60_a1) == 0x18, "Struct_1412a2d60_a1 layout");
}
extern "C" void* bnet_CallbackParams_ctor_a10f0(void* a, void* b);  // 1412a10f0
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" void BSPlatform_BSAsyncRequestMap_Remove_Thunk(char* a, char* b);  // 141257f80
extern "C" void BSPlatform_OnCategoriesListed(void* a, void* b, void* c, void* d);  // 14129fab0

extern "C" void* sub_1412a2d60(Struct_1412a2d60_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char paramsStorage[1120];
    Struct_1412a2d60_v3* callbackParams = (Struct_1412a2d60_v3*)bnet_CallbackParams_ctor_a10f0(paramsStorage, other);
    ((void (*)(void*, void*, void*))BSPlatform_LogOperationResult_Stripped)(((void**)callbackParams)[0], ((void**)callbackParams)[3], &callbackParams->unk20);
    BSPlatform_BSAsyncRequestMap_Remove_Thunk(*(char**)self->requestOwner, (char*)((void**)callbackParams)[0]);
    BSPlatform_OnCategoriesListed(((void**)callbackParams)[0], &callbackParams->categoryList, ((void**)callbackParams)[3], &self->callbackStorage);
    void* result = ((void**)callbackParams)[2];
    if (result)
        result = ((void* (*)(void*))result)(((void**)callbackParams)[1]);
    ((void**)callbackParams)[1] = 0;
    return result;
}
