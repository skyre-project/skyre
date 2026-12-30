// name: bnet_std::Functional::CopyableCallable::Call_14129aea0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14129aea0: looks up a record via sub_141299b10, optionally seeds a string via sub_14010d710, dispatches the stored callback, then clears its data slot.

namespace {
// Struct_14129aea0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129aea0_v4 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14129aea0_v4) == 0x28, "Struct_14129aea0_v4 layout");
}

namespace {
// Struct_14129aea0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129aea0_v6 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14129aea0_v6) == 0x28, "Struct_14129aea0_v6 layout");
}

namespace {
// Struct_14129aea0_a1_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14129aea0_a1::unk08; class not known)
struct Struct_14129aea0_a1_unk08 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14129aea0_a1_unk08) == 0xA0, "Struct_14129aea0_a1_unk08 layout");
}

namespace {
// Struct_14129aea0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129aea0_a1 {
    unsigned char _pad_0[0x8];
    Struct_14129aea0_a1_unk08* request;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14129aea0_a1) == 0x10, "Struct_14129aea0_a1 layout");
}
struct BSStr;
extern "C" void* bnet_CallbackParams_ctor_99b10(void* buf, void* other);  // 141299b10
extern "C" void BSPlatform_BSAsyncRequest_Finish_9b460(void* a, void* b, void* c);  // 14129b460
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14129aea0(Struct_14129aea0_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char buf[1120];
    Struct_14129aea0_v4* callbackParams = (Struct_14129aea0_v4*)bnet_CallbackParams_ctor_99b10(buf, other);
    void* payloadPtr = ((void**)callbackParams)[3];
    if (!payloadPtr) {
        Struct_14129aea0_v6* message = (Struct_14129aea0_v6*)((void**)callbackParams)[1];
        char* unk20 = (char*)*(void**)message;
        if (((void**)message)[2] == *(void**)message)
            unk20 = (char*)&message->inlineBuffer;
        BSString_Set_0d710((BSStr*)&self->request->unk98, unk20, 0);
        payloadPtr = ((void**)callbackParams)[3];
    }
    BSPlatform_BSAsyncRequest_Finish_9b460(((void**)callbackParams)[0], payloadPtr, &callbackParams->unk20);
    void* result = ((void**)callbackParams)[2];
    if (result)
        result = ((void* (*)(void*))result)(((void**)callbackParams)[1]);
    ((void**)callbackParams)[1] = 0;
    return result;
}
