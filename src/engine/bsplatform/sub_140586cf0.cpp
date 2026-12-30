// name: MarketplaceContent::AddOrUpdate  // src: GUESS (confidence: medium) (finds the content by id and copies the new details, else adds it; run when a details request finishes)
// Resolves a keyed record from self's string fields, then dispatches through a RAII-held temp.
#include "types/MarketplaceContent.h"
#include "types/MarketplaceContentRecord.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MarketplaceContent;
// Opaque_1415bde20_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg4;
// Opaque_1415bde20_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg3;

namespace {
// Struct_140586cf0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140586cf0_self {
    unsigned char _pad_0[0xD0];
    int unkD0;                          // D0
    int unkD4;                          // D4
    void* unkD8;                        // D8
    unsigned char _pad_E0[0x8];
    void* unkE8;  // E8
};
static_assert(sizeof(Struct_140586cf0_self) == 0xF0, "Struct_140586cf0_self layout");
}

extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80
extern "C" void* MarketplaceContent_ctor_bde20(char* p1, long long* p2, Opaque_1415bde20_arg3* p3, Opaque_1415bde20_arg4* p4);
extern "C" long long BSPlatform_UpdateMarketplaceContent(MarketplaceContentRecord* self);  // 1405882b0
extern "C" void MarketplaceContent_UpdateFromUserContent(MarketplaceContent* a, MarketplaceContentRecord* b);  // 14058a1c0
extern "C" bool MarketplaceContent_RefreshFromLookup(void* self);  // 1415bd060
extern "C" void BSPlatform_BSUserContent_FillMarketplaceContent(void* a, void* b);  // 14058b1d0
extern "C" void MarketplaceContent_NotifyChanged(MarketplaceContent* self);  // 14058c530

namespace {
struct BSStr {
    const char* p;
    unsigned n;
};
struct Key {
    int a;
    int b;
    BSStr s1;
    BSStr s2;
};
struct Holder {
    char d[0x170];
    ~Holder() { MarketplaceContent_dtor_bdb80((MarketplaceContent*)d); }
};
}

extern "C" long long sub_140586cf0(MarketplaceContentRecord* self /* src: GUESS (high) */) {
    Key key;  // src: GUESS (medium) keyed lookup input
    key.a = self->unkD0;
    key.b = self->unkD4;
    key.s1.p = 0;
    key.s1.n = 0;
    const char* str1 = (const char*)self->unkD8;  // src: GUESS (medium) first key string
    if (!str1) str1 = str_Empty_19;
    BSString_Set_0d710(&key.s1, str1, 0);
    key.s2.p = 0;
    key.s2.n = 0;
    const char* str2 = (const char*)self->contentId;  // src: GUESS (medium) second key string
    if (!str2) str2 = str_Empty_19;
    BSString_Set_0d710(&key.s2, str2, 0);

    MarketplaceContent* rec = FindMarketplaceContent(&key);  // src: GUESS (medium) record found by key
    BSPlatform_ContentId_dtor(&key);
    if (!rec)
        return BSPlatform_UpdateMarketplaceContent(self);

    MarketplaceContent_UpdateFromUserContent(rec, self);
    Holder holder;  // src: GUESS (medium) RAII temp, dtor releases d
    const char* str3 = (const char*)rec->contentIdText;  // src: GUESS (medium) record string
    if (!str3) str3 = str_Empty_19;
    BSStr key3;  // src: GUESS (low) string key for dispatch
    key3.p = 0;
    key3.n = 0;
    BSString_Set_0d710(&key3, str3, 0);
    MarketplaceContent_ctor_bde20(holder.d, (long long*)&key3, 0, 0);
    if (MarketplaceContent_RefreshFromLookup(holder.d)) {
        BSPlatform_BSUserContent_FillMarketplaceContent(self, holder.d);
        MarketplaceContent_NotifyChanged((MarketplaceContent*)holder.d);
    }
    return 0;
}
