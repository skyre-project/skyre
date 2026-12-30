// name: BSFixedString::GetOrCreateHandle  // src: GUESS (confidence: low) (looks up a cached pool entry by obj+0x10 name, builds a BSStr on miss, interns it, then stores the r)
// sub_1415e2c40: return cached lookup or build BSStr from a1[0x10] (or Default) and forward to sub_1415bd0a0
#include "types/MarketplaceContentEntry.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415e2c40_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e2c40_obj {
    unsigned char _pad_0[0x80];
    unsigned long long text;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e2c40_obj) == 0x88, "Struct_1415e2c40_obj layout");
}

struct BSStr {
    char* data;
    unsigned len;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long FindMarketplaceItem(const void* name);  // 1415e2970
extern "C" void* MarketplaceItems_GetOrCreate(void* s);  // 1415e25d0
extern "C" MarketplaceContentEntry* MarketplaceContent_assign(MarketplaceContentEntry* a, void* b);  // 1415bd0a0
extern "C" char DAT_141b58020[];

extern "C" unsigned long long sub_1415e2c40(Struct_1415e2c40_obj* obj /* src: GUESS (medium) */) {
    unsigned long long cached = FindMarketplaceItem(&obj->text);  // src: GUESS (medium)
    if (!cached) {
        struct {
            BSStr a;
            unsigned b;
        } strStorage = {};  // src: GUESS (medium) BSString {data, len|cap}: one object (callee reads +8..+0xb)
        BSStr& str = strStorage.a;  // src: GUESS (medium)
        str.data = nullptr;
        str.len = 0;
        const char* text = str_Empty_19;  // src: GUESS (medium)
        if (obj->text)
            text = (const char*)obj->text;
        BSString_Set_0d710(&str, text, 0);
        MarketplaceContentEntry* ret = (MarketplaceContentEntry*)MarketplaceItems_GetOrCreate(&str);  // src: GUESS (medium)
        MarketplaceContent_assign(ret, obj);
        return (unsigned long long)ret;
    }
    return cached;  // src: GUESS (low)
}
