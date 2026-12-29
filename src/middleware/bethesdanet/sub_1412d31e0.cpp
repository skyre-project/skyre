// name: bnet_std::Functional::CopyableCallable::Call_1412d31e0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d31e0: fetch a 0x458-byte stack record, dispatch on its type, then run its stored callback and clear it.

namespace {
// Struct_1412d31e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d31e0_a1 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1412d31e0_a1) == 0x10, "Struct_1412d31e0_a1 layout");
}

namespace {
// Struct_1412d31e0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d31e0_v3 {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1412d31e0_v3) == 0x20, "Struct_1412d31e0_v3 layout");
}

namespace {
// Struct_1412d31e0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d31e0_v6 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    void* unk18;                        // 18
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
        unsigned int status = BSPlatform_GetBNetResultFromError(callbackParams->unk18);
        if (status) {
            if (callbackParams->unk18 == 0x10000000000003ULL)
                bnet_OwnedPointer_assign_d1e60(self->unk08 + 8, &callbackParams->unk08);
            BSPlatform_OnUploadStarted(callbackParams->unk00, status, self->unk08);
            void* (*fn)(void*) = (void* (*)(void*))callbackParams->unk10;
            if (fn)
                result = fn((void*)callbackParams->unk08);
            callbackParams->unk08 = 0;
        } else {
            unsigned long long unk08 = callbackParams->unk08;
            void (*unk10)(void*) = (void (*)(void*))callbackParams->unk10;
            callbackParams->unk08 = 0;
            callbackParams->unk10 = 0;
            Struct_1412d31e0_v6* object = (Struct_1412d31e0_v6*)self->unk08;
            object->unk18 = callbackParams->unk00;
            bnet_OwnedPointer_assign_d1e60(&object->unk08, &unk08);
            BSPlatform_BSUploadRequest_UploadNextChunk(object);
            if (unk10)
                unk10((void*)unk08);
            void* (*fn)(void*) = (void* (*)(void*))callbackParams->unk10;
            if (fn)
                result = fn((void*)callbackParams->unk08);
            callbackParams->unk08 = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
