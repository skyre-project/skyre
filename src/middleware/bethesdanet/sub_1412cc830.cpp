// name: BSPlatform::ModCategories::Request  // src: GUESS (confidence: medium) (lazy-register BNet callback functor on a[+0x30], then set state at +0x20 (0x2F/0x03))
// sub_1412cc830: lazy-register BNet callback functor on a[+0x30], then set state at +0x20 (0x2F/0x03)
#include <string.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1412cc830_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412cc830_a1 {
    unsigned char _pad_0[0x8];
    unsigned char platform[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char titleStorage[0x20];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char categories[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412cc830_a1) == 0x38, "Struct_1412cc830_a1 layout");
}

namespace {
// Struct_1412cc830_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cc830_result {
    unsigned char _pad_0[0xA];
    unsigned char isAvailable[0x6];  // 0A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412cc830_result) == 0x10, "Struct_1412cc830_result layout");
}

extern "C" char DAT_141ae0d58[];
extern "C" void bnet_TitleStorage_Get(void* rcx, unsigned edx, int r8, int r9, void* stack);  // 14127bbb0
extern "C" unsigned char BSPlatform_Mods_ListCategories(void* p);  // 1412cc8c0

namespace {
struct CbFunctor {
    void* vt;
    unsigned* a1;
    char pad[0x30];
    void* self;
};
}

extern "C" long long sub_1412cc830(Struct_1412cc830_a1* self /* src: GUESS (medium) */) {
    Struct_1412cc830_result* result = (Struct_1412cc830_result*)*((long long*)self->platform);
    if (result && *(char*)&result->isAvailable) {
        if (!*((long long*)self->categories)) {
            CbFunctor f;
            f.vt = std_Func_impl_no_alloc_lambda_5bf28152be4cdf3664be1ebf94acd6a9_void_BSPlatform_BNetResult_std_shared_ptr_unsig;
            f.a1 = (unsigned int*)self;
            *(void**)((char*)&f + 0x38) = &f;
            bnet_TitleStorage_Get(*((void**)self->titleStorage), ((unsigned int*)self)[0], 0, 0, &f);
        }
        result = (Struct_1412cc830_result*)BSPlatform_Mods_ListCategories(self);
        if ((char)(long long)result)
            ((unsigned int*)self)[8] = 0x2F;
    } else {
        ((unsigned int*)self)[8] = 3;
    }
    return (long long)result;
}
