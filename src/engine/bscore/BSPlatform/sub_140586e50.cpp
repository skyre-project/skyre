// name: UpdateMarketplaceCollection  // src: GUESS (confidence: medium) (takes a BSUserContentCollection, finds the stored content by its ContentId and updates it, else hands it on to be added)
// sub_140586e50: builds two BSStr temps from a1+0xB8/0xC8 (fallback DAT_141b58020), looks up via sub_1405869a0, then dispatches to sub_140590510 or sub_1405884e0.
#include "types/MarketplaceContent.h"
#include <windows.h>
#include "global_names.h"  // global names
struct MarketplaceContent;

namespace {
// Struct_140586e50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140586e50_self {
    unsigned char _pad_0[0xB0];
    unsigned int unkB0;                 // B0
    unsigned int unkB4;                 // B4
    void* unkB8;                        // B8
    unsigned char _pad_C0[0x8];
    void* unkC8;  // C8
};
static_assert(sizeof(Struct_140586e50_self) == 0xD0, "Struct_140586e50_self layout");
}

struct BSStr {
    void* data;
    unsigned len;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" long long sub_140590510(void* obj, char* a1);
extern "C" long long MarketplaceContentCollection_UpdateAndNotify(char* entry);  // 1405884e0
extern "C" char DAT_141b58020[];

namespace {
struct Pair {
    unsigned a;
    unsigned b;
};
struct Scope {
    Pair* p;
    ~Scope() { BSPlatform_ContentId_dtor(p); }
};
}

extern "C" long long sub_140586e50(Struct_140586e50_self* self /* src: GUESS (medium) */) {
    MarketplaceContent* found;  // src: GUESS (medium)
    Pair key;  // src: GUESS (low)
    BSStr nameA;  // src: GUESS (low)
    BSStr nameB;  // src: GUESS (low)
    const char* src;  // src: GUESS (high)

    key.a = self->unkB0;
    key.b = self->unkB4;
    nameA.data = 0;
    nameA.len = 0;
    // Fall back to the default string when the optional pointer is null.
    src = str_Empty_19;
    if (self->unkB8)
        src = (const char*)self->unkB8;
    BSString_Set_0d710(&nameA, src, 0);
    nameB.data = 0;
    nameB.len = 0;
    src = str_Empty_19;
    if (self->unkC8)
        src = (const char*)self->unkC8;
    BSString_Set_0d710(&nameB, src, 0);
    {
        Scope g = {&key};
        found = FindMarketplaceContent(&key);
    }
    if (found)
        return sub_140590510(found, (char*)self);
    return MarketplaceContentCollection_UpdateAndNotify((char*)self);
}
