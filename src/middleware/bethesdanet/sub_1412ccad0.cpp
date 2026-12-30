#include "global_names.h"
// name: BSPlatform::CategoryTranslations::Request  // src: GUESS (confidence: medium) (if obj+0x30 is set return true; else invoke bnet::TitleStorage::Get with a stack functor and return (result != -1))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ccad0: if obj+0x30 is set return true; else invoke sub_14127bbb0 with a stack functor and return (result != -1).

namespace {
// Struct_1412ccad0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412ccad0_a1 {
    unsigned char _pad_0[0x10];
    void* titleStorage;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    unsigned long long downloadedContent;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1412ccad0_a1) == 0x38, "Struct_1412ccad0_a1 layout");
}
extern "C" unsigned long long bnet_TitleStorage_Get(void* p, unsigned int v, int r8, int r9, void* fn);  // 14127bbb0
extern "C" char DAT_141ae0d58[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1412ccad0(Struct_1412ccad0_a1* self /* src: GUESS (medium) */) {
    unsigned long long unk30 = self->downloadedContent;
    bool result = unk30 != 0;
    if (unk30)
        return result;
    unsigned int titleId = *(unsigned int*)self;
    void* callbackStorage[9];
    callbackStorage[0] = std_Func_impl_no_alloc_lambda_5bf28152be4cdf3664be1ebf94acd6a9_void_BSPlatform_BNetResult_std_shared_ptr_unsig;
    callbackStorage[1] = self;
    void* unk10 = self->titleStorage;
    callbackStorage[7] = callbackStorage;
    unsigned long long titleStorage = bnet_TitleStorage_Get(unk10, titleId, 0, 0, callbackStorage);
    bool wasStarted = result;
    if (titleStorage != 0xFFFFFFFFFFFFFFFFull)
        return true;
    return wasStarted;
}
