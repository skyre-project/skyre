// name: bnet_std::Functional::CopyableCallable::Call_14133a500  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls sub_141334ba0 into a local, forwards a name (string at a1+8 or default) to sub_14133d380, then invokes the optional callback at +0x10.
#include "global_names.h"  // global names

namespace {
// Struct_14133a500_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a500_a1 {
    unsigned char _pad_0[0x8];
    char* name;                        // 08  src: GUESS (medium)
    unsigned short nameLength;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_14133a500_a1) == 0x18, "Struct_14133a500_a1 layout");
}

namespace {
// Struct_14133a500_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a500_v3 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* destroyFn;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14133a500_v3) == 0x28, "Struct_14133a500_v3 layout");
}
extern "C" void* bnet_CallbackParams_ctor_34ba0(void* p, void* q);  // 141334ba0
extern "C" void ProcessUserContentListRequest(void* a, void* b, void* c, void* d, const char* e);  // 14133d380
extern "C" char DAT_141af0268[];
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14133a500(Struct_14133a500_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char paramsStorage[1120];
    Struct_14133a500_v3* callbackParams = (Struct_14133a500_v3*)bnet_CallbackParams_ctor_34ba0(paramsStorage, other);
    const char* fallbackName = str_SearchBundlesAsync;
    unsigned short unk10 = self->nameLength;
    unsigned long long index;
    if (unk10 == 0xFFFF) {
        index = 0xFFFFFFFFFFFFFFFFull;
        do
            ++index;
        while (((char*)self->name)[index]);
    } else {
        index = unk10;
    }
    if ((unsigned)index) {
        const char* p = self->name;
        fallbackName = p ? p : (const char*)str_Empty_19;
    }
    ProcessUserContentListRequest(callbackParams->unk00, callbackParams->unk08, callbackParams->unk18, &callbackParams->unk20, fallbackName);
    void* result = callbackParams->destroyFn;
    if (result)
        result = ((void* (*)(void*))result)(callbackParams->unk08);
    callbackParams->unk08 = 0;
    return result;
}
