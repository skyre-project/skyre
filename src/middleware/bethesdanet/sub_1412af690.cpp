// name: bnet_std::Functional::CopyableCallable::Call_1412af690  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412af690: copy async request fields, look up handler via vtable, dispatch callback.
#include "global_names.h"  // global names

namespace {
// Struct_1412af690_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412af690_a1 {
    unsigned char _pad_0[0x8];
    char* owner;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412af690_a1) == 0x10, "Struct_1412af690_a1 layout");
}

namespace {
// Struct_1412af690_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412af690_a2 {
    unsigned long long requestId;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long errorKey;           // 10  src: GUESS (medium)
    int unk18;                          // 18
    int unk1C;                          // 1C
    unsigned char unk20[0x210];         // 20  src: SHAPE (embedded object: address only)
    unsigned char unk230[0x210];        // 230  src: SHAPE (embedded object: address only)
    unsigned long long unk440;          // 440
};
static_assert(sizeof(Struct_1412af690_a2) == 0x448, "Struct_1412af690_a2 layout");
}

namespace {
// Struct_1412af690_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412af690_v5 {
    unsigned char _pad_0[0x80];
    char* callback;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412af690_v5) == 0x88, "Struct_1412af690_v5 layout");
}
extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0
extern "C" void BSPlatform_BSAsyncRequestMap_Remove_Thunk(char* a, char* b);  // 141257f80
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" int BSPlatform_GetBNetResultFromError(unsigned long long key);  // 1412b4840
extern "C" char DAT_14217e940[];
extern "C" char DAT_14217baf8[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1412af690(Struct_1412af690_a1* self /* src: GUESS (medium) */, Struct_1412af690_a2* object /* src: GUESS (low) */) {
    unsigned long long unk00 = object->requestId;
    unsigned long long unk10 = object->errorKey;
    int errorPair[2];
    errorPair[0] = object->unk18;
    errorPair[1] = object->unk1C;
    char firstText[528];
    // splitlocal_fix: retail stack record rsp+0x260..0x478 {v12 +0x0, v13 +0x210} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x0 + 0x220];
    using slf_v12_t0 = char[528];
    slf_v12_t0& secondText = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);
    static_assert(sizeof(slf_v12_t0) <= 0x210, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v12_t1 = volatile unsigned long long;
    slf_v12_t1& unk440 = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x210);
    static_assert(sizeof(slf_v12_t1) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
    FixedString_511_FixedString_Move(firstText, (char*)&object->unk20);
    FixedString_511_FixedString_Move(secondText, (char*)&object->unk230);
    unk440 = object->unk440;
    ((void (*)(unsigned long long, unsigned long long, int*))BSPlatform_LogOperationResult_Stripped)(unk00, unk10, errorPair);
    void* result = BSPlatform_BSAsyncRequestMap_Find(unk00);
    if (!result) return;
    Struct_1412af690_v5* typedRequest = (Struct_1412af690_v5*)RTDynamicCast_a97da(result, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, BSAsyncRequest_u64_TypeDescriptor, 0);
    if (typedRequest) {
        int status = BSPlatform_GetBNetResultFromError(unk10);
        char* unk80 = typedRequest->callback;
        if (unk80) {
            unsigned long long savedUnk00 = unk00;
            int savedStatus = status;
            (*(void (**)(char*, int*, unsigned long long*))(*(char**)unk80 + 0x10))(unk80, &savedStatus, &savedUnk00);
        }
    }
    BSPlatform_BSAsyncRequestMap_Remove_Thunk(*(char**)self->owner, (char*)unk00);
}
