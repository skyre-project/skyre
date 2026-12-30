// name: bnet_std::Functional::CopyableCallable::Call_1412d31e0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d31e0: fetch a 0x458-byte stack record, dispatch on its type, then run its stored callback and clear it.

namespace {
// Struct_1412d31e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d31e0_a1 {
    unsigned char _pad_0[0x8];
    char* uploadRequest;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d31e0_a1) == 0x10, "Struct_1412d31e0_a1 layout");
}

namespace {
// Struct_1412d31e0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d31e0_v3 {
    void* uploadId;                        // 00  src: GUESS (low)
    unsigned long long ownedContext;           // 08  src: GUESS (medium)
    unsigned long long contextDeleter;           // 10  src: GUESS (medium)
    unsigned long long errorCode;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d31e0_v3) == 0x20, "Struct_1412d31e0_v3 layout");
}

namespace {
// Struct_1412d31e0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d31e0_v6 {
    unsigned char _pad_0[0x8];
    unsigned char ownedContext[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* uploadId;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1412d31e0_v6) == 0x20, "Struct_1412d31e0_v6 layout");
}
extern "C" void* bnet_CallbackParams_ctor_d16e0(void* buf, void* other);  // 1412d16e0
extern "C" unsigned int BSPlatform_GetBNetResultFromError(unsigned long long key);  // 1412b4840
extern "C" void bnet_OwnedPointer_assign_d1e60(void* dst, void* src);  // 1412d1e60
extern "C" void BSPlatform_OnUploadStarted(void* rcx, unsigned int edx, void* r8);  // 1412d3900
extern "C" void BSPlatform_BSUploadRequest_UploadNextChunk(void* rcx);  // 1412d4060

extern "C" void* sub_1412d31e0(Struct_1412d31e0_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    try {
        char buf[1112];
        void* result = 0;
        Struct_1412d31e0_v3* callbackParams = (Struct_1412d31e0_v3*)bnet_CallbackParams_ctor_d16e0(buf, other);
        unsigned int status = BSPlatform_GetBNetResultFromError(callbackParams->errorCode);
        if (status) {
            if (callbackParams->errorCode == 0x10000000000003ULL)
                bnet_OwnedPointer_assign_d1e60(self->uploadRequest + 8, &callbackParams->ownedContext);
            BSPlatform_OnUploadStarted(callbackParams->uploadId, status, self->uploadRequest);
            void* (*fn)(void*) = (void* (*)(void*))callbackParams->contextDeleter;
            if (fn)
                result = fn((void*)callbackParams->ownedContext);
            callbackParams->ownedContext = 0;
        } else {
            unsigned long long unk08 = callbackParams->ownedContext;
            void (*unk10)(void*) = (void (*)(void*))callbackParams->contextDeleter;
            callbackParams->ownedContext = 0;
            callbackParams->contextDeleter = 0;
            Struct_1412d31e0_v6* object = (Struct_1412d31e0_v6*)self->uploadRequest;
            object->uploadId = callbackParams->uploadId;
            bnet_OwnedPointer_assign_d1e60(&object->ownedContext, &unk08);
            BSPlatform_BSUploadRequest_UploadNextChunk(object);
            if (unk10)
                unk10((void*)unk08);
            void* (*fn)(void*) = (void* (*)(void*))callbackParams->contextDeleter;
            if (fn)
                result = fn((void*)callbackParams->ownedContext);
            callbackParams->ownedContext = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
