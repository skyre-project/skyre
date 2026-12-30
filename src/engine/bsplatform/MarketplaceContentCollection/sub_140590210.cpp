// name: MarketplaceContentCollection::GetContentFlagByName  // src: GUESS (confidence: low) (builds a BSString key from self->unk20 with default fallback, looks it up in a 264-byte helper, retu)
// sub_140590210: string-keyed lookup returning a flag byte from a 264-byte helper object.
#include <windows.h>
#include <stdint.h>
#include "types/MarketplaceContentCollection.h"
#include "global_names.h"  // global names
struct MarketplaceContentCollection;

struct BSStr {
    const char* p;
    unsigned len;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void MarketplaceContentCollection_dtor_bfad0(void* self) noexcept;  // 1415bfad0
extern "C" char* MarketplaceContentCollection_ctor(void* self, void* src);  // 1415bfca0
extern "C" bool MarketplaceContentCollection_TryActivateContent(MarketplaceContentCollection* self);  // 1415be1d0
extern "C" char DAT_141b58020[];

namespace {
struct Holder {
    char d[264];
    ~Holder() noexcept { MarketplaceContentCollection_dtor_bfad0(d); }
};
}

extern "C" unsigned char sub_140590210(MarketplaceContentCollection* self /* src: GUESS (high) */) {
    // Fall back to the default string when the object has no name set.
    const char* lookupName = str_Empty_19;  // src: GUESS (medium)
    if (self->contentIdText)
        lookupName = (const char*)self->contentIdText;
    unsigned char result = 0;  // src: GUESS (medium)
    BSStr str;  // src: GUESS (medium)
    str.p = 0;
    str.len = 0;
    Holder helper;  // src: GUESS (medium)
    BSString_Set_0d710(&str, lookupName, 0);
    MarketplaceContentCollection_ctor(helper.d, &str);
    // Flag byte at +0x8A of the helper is only valid once the lookup reports success.
    if (MarketplaceContentCollection_TryActivateContent((MarketplaceContentCollection*)helper.d))
        result = helper.d[0x8A];
    return result;
}
