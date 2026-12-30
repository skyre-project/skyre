// name: bnet_std::Functional::CopyableCallable::Call_1412ce510  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ce510: builds a scratch object via sub_1412cd910, runs init callbacks over a 0x70-stride array, then invokes the stored callback.

namespace {
// Struct_1412ce510_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412ce510_unk08 {
    unsigned char _pad_0[0x20];
    int bnetResult;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ce510_unk08) == 0x24, "Struct_1412ce510_unk08 layout");
}

namespace {
// Struct_1412ce510_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ce510_v3 {
    void* requestId;                        // 00  src: GUESS (medium)
    void* categoryVector;                        // 08  src: GUESS (low)
    unsigned char destroyFn[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* error;                        // 18  src: GUESS (medium)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412ce510_v3) == 0x28, "Struct_1412ce510_v3 layout");
}

namespace {
// Struct_1412ce510_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ce510_a1 {
    unsigned char _pad_0[0x8];
    char* categoryState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412ce510_a1) == 0x10, "Struct_1412ce510_a1 layout");
}

namespace {
// Struct_1412ce510_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ce510_v7 {
    unsigned char _pad_0[0x18];
    long long requestId;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ce510_v7) == 0x20, "Struct_1412ce510_v7 layout");
}
extern "C" char* bnet_CallbackParams_ctor_cd910(char* self, char* other);  // 1412cd910
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" int BSPlatform_GetBNetResultFromError(void* p);  // 1412b4840
extern "C" void NameList_Add(void* a, void* b);  // 1412cdfa0
extern "C" void sub_1412ccb50(void* p);

extern "C" long long sub_1412ce510(Struct_1412ce510_a1* self /* src: GUESS (medium) */, char* other /* src: GUESS (medium) */) {
    char paramsStorage[0x458];
    try {
        Struct_1412ce510_v3* callbackParams = (Struct_1412ce510_v3*)bnet_CallbackParams_ctor_cd910(paramsStorage, other);
        ((void (*)(void*, void*, void*))BSPlatform_LogOperationResult_Stripped)(*(void**)callbackParams, callbackParams->error, &callbackParams->unk20);
        ((Struct_1412ce510_unk08*)self->categoryState)->bnetResult = BSPlatform_GetBNetResultFromError(callbackParams->error);
        if (!callbackParams->error) {
            __int64* categoryVector = (long long*)callbackParams->categoryVector;
            char* cursor = (char*)categoryVector[0];
            char* categoriesEnd = (char*)(categoryVector[0] + 0x70 * ((categoryVector[1] - categoryVector[0]) / 0x70));
            if ((char*)categoryVector[0] != categoriesEnd) {
                do {
                    NameList_Add(cursor + 0x10, self->categoryState + 0x28);
                    cursor += 0x70;
                } while (cursor != categoriesEnd);
            }
        }
        Struct_1412ce510_v7* unk08 = (Struct_1412ce510_v7*)self->categoryState;
        unk08->requestId = -1;
        sub_1412ccb50(unk08);
        long long (*fn)(void*) = *(long long (**)(void*))(&callbackParams->destroyFn);
        long long result = (long long)fn;
        if (fn)
            result = fn(callbackParams->categoryVector);
        callbackParams->categoryVector = nullptr;
        return result;
    } catch (...) {
        throw;
    }
}
