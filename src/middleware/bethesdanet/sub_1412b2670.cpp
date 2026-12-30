// name: BSPlatform::BSDownloadRequest::BSDownloadRequest_Move  // src: GUESS (confidence: medium) (BSPlatform::BSDownloadRequest move-style ctor (copies base parts, steals src fields, nulls src))
// sub_1412b2670: BSPlatform::BSDownloadRequest move-style ctor (copies base parts, steals src fields, nulls src)
#include "global_names.h"  // global names

namespace {
// Struct_1412b2670_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b2670_d {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char operationProxy[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk30;                        // 30
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
    unsigned char callback[0x38];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long callbackImpl;                    // 80  src: GUESS (low)
    void* unk88;                        // 88
    void* unk90;                        // 90
    void* unk98;                        // 98
    void* unkA0;                        // A0
    long long nameString;                    // A8  src: GUESS (medium)
    unsigned int unkB0;                 // B0
    unsigned char _pad_B4[0x4];
    long long tagString;                    // B8  src: GUESS (low)
    unsigned int unkC0;                 // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_1412b2670_d) == 0xC8, "Struct_1412b2670_d layout");
}

namespace {
// Struct_1412b2670_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b2670_s {
    unsigned char _pad_0[0x8];
    unsigned char operationProxy[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk30;                        // 30
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
    unsigned char callback[0x40];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk88;                        // 88
    void* unk90;                        // 90
    void* unk98;                        // 98
    void* unkA0;                        // A0
    void* nameText;                        // A8  src: GUESS (low)
    unsigned char _pad_B0[0x8];
    void* tagText;  // B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1412b2670_s) == 0xC0, "Struct_1412b2670_s layout");
}
struct BSStr;
extern "C" char DAT_141ad9258[];
extern "C" char DAT_141ad16e8[];
extern "C" char DAT_141ad9298[];
extern "C" char DAT_141b58020[];
extern "C" void bnet_AsyncOperationProxy_ctor_b3440(void*, void*);  // 1412b3440
extern "C" void std_function_Reset_move_b4070(void*, void*);  // 1412b4070
extern "C" long long* BSFixedString_ctor_b1090(long long* dst, long long* src);  // 140eb1090
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412b2670(void* self, Struct_1412b2670_s* s) {
    Struct_1412b2670_d* d = (Struct_1412b2670_d*)self;
    d->vtbl = BSPlatform_BSAsyncRequestBase_vftable;
    bnet_AsyncOperationProxy_ctor_b3440(&d->operationProxy, &s->operationProxy);
    d->unk30 = s->unk30;
    BSFixedString_ctor_b1090((long long*)&d->unk38, (long long*)&s->unk38);
    d->unk40 = s->unk40;
    d->vtbl = BSPlatform_BSAsyncRequest_std_function_void_cdecl_BSPlatform_BNetResult_unsigned_int64_char_const_ptr64_vftabl;
    d->callbackImpl = 0;
    std_function_Reset_move_b4070(&d->callback, &s->callback);
    d->vtbl = BSPlatform_BSDownloadRequest_vftable;
    void* t4 = s->unk88;
    s->unk88 = 0;
    d->unk88 = t4;
    d->unk90 = s->unk90;
    d->unk98 = s->unk98;
    void* t5 = s->unkA0;
    s->unkA0 = 0;
    d->unkA0 = t5;
    d->nameString = 0;
    d->unkB0 = 0;
    char* nameText = str_Empty_19;
    if (s->nameText)
        nameText = (char*)s->nameText;
    BSString_Set_0d710((BSStr*)&d->nameString, nameText, 0);
    d->tagString = 0;
    d->unkC0 = 0;
    char* tagText = str_Empty_19;
    if (s->tagText)
        tagText = (char*)s->tagText;
    BSString_Set_0d710((BSStr*)&d->tagString, tagText, 0);
    s->unk90 = 0;
    s->unk98 = 0;
    return self;
}
