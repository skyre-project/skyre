// name: bnet::Catalog::Url_CategoryChildren  // src: GUESS (confidence: high) (Emits category_alias / category_id / depth attributes onto node a2 from record a3; returns a2)
// Emits category_alias / category_id / depth attributes onto node a2 from record a3; returns a2.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14143f230_r_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14143f230_r_2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14143f230_r_2) == 0x28, "Struct_14143f230_r_2 layout");
}

namespace {
// Struct_14143f230_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14143f230_r {
    unsigned char _pad_0[0x10];
    unsigned long long textOwner;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14143f230_r) == 0x18, "Struct_14143f230_r layout");
}

namespace {
// Struct_14143f230_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143f230_a3 {
    unsigned long long categoryId;           // 00  src: GUESS (medium)
    unsigned char hasCategoryId;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    char* categoryAlias;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char* categoryAliasOwner;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned char inlineCategoryAlias[0x40];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasCategoryAlias;                // 70  src: GUESS (medium)
    unsigned char _pad_71[0x7];
    int depth;                          // 78  src: GUESS (medium)
    unsigned char hasDepth;                // 7C  src: GUESS (medium)
    unsigned char _pad_7D[0x3];
};
static_assert(sizeof(Struct_14143f230_a3) == 0x80, "Struct_14143f230_a3 layout");
}

extern "C" char DAT_141b17a38[];
extern "C" char DAT_141b179c0[];
extern "C" char DAT_141b179b0[];
extern "C" char DAT_141af4438[];
extern "C" char DAT_141b58508[];
extern "C" char DAT_141b17b80[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(unsigned long long);
extern "C" char* bnet_Url_ctor(void* self, const char* key, void* r8, void* r9, int flag);  // 1413e5980
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void* FixedString_FixedString_Format_9deb0(void* self, const char* format, ...);  // 14139deb0

namespace {
struct StrBuf {
    unsigned long long v11, v12, v13, v14;
    unsigned char v15;
    StrBuf() : v11(0), v12(0), v13(0), v14(0), v15(0) {}
    ~StrBuf() {
        if (v11 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(v11);
    }
};
}

extern "C" void* sub_14143f230(void* unusedArg /* src: GUESS (low) */, void* urlOut /* src: GUESS (medium) */, Struct_14143f230_a3* options /* src: GUESS (low) */) {
    (void)unusedArg;
    int flag = 0;
    bnet_Url_ctor(urlOut, str_catalogCategoryChildren, 0, 0, flag);
    flag = 1;
    if (options->hasCategoryAlias) {
        char* unk10 = options->categoryAlias;
        if (options->categoryAliasOwner == unk10)
            unk10 = (char*)&options->inlineCategoryAlias;
        bnet_Url_AppendParameter(urlOut, str_categoryAlias, unk10);
    } else if (options->hasCategoryId) {
        StrBuf g;
        Struct_14143f230_r* r = (Struct_14143f230_r*)FixedString_FixedString_Format_9deb0(&g, "%llu", options->categoryId);
        char* unk20 = *(char**)r;
        if (r->textOwner == *(unsigned long long*)r)
            unk20 = (char*)((Struct_14143f230_r_2*)r)->inlineText;
        bnet_Url_AppendParameter(urlOut, str_categoryId, unk20);
    }
    if (options->hasDepth) {
        StrBuf g;
        Struct_14143f230_r* r = (Struct_14143f230_r*)FixedString_FixedString_Format_9deb0(&g, "%d", options->depth);
        char* unk20 = *(char**)r;
        if (r->textOwner == *(unsigned long long*)r)
            unk20 = (char*)((Struct_14143f230_r_2*)r)->inlineText;
        bnet_Url_AppendParameter(urlOut, str_depth, unk20);
    }
    return urlOut;
}
