// name: GFxFontLib::FontResult::~FontResult  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833, 1 matched callees agree; declared GFxFontLib::FontResult::~FontResult(void))
// sub_140e2e920 -- release two owned pointers (self[0], self[1]) via helper if non-null.
#include "types/GFxFontLib__FontResult.h"

namespace {
// Struct_140e2e920_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2e920_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140e2e920_self) == 0x10, "Struct_140e2e920_self layout");
}
extern "C" void GFxResource_Release_07fb0(void*);  // 140d07fb0
extern "C" void sub_140e2e920(GFxFontLib__FontResult* self) {
    if (self->pMovieDef) GFxResource_Release_07fb0(self->pMovieDef);
    if (self->pFontResource) GFxResource_Release_07fb0(self->pFontResource);
}
