// name: GFxFontCompactor::ContourKeyHashType::Add  // src: SCALEFORM_SDK (GFxFontCompactor.h declares ContourKeyHashType, a GHashSet of ContourKeyType; matched by what it does: sub_140e7e310 adds the contour it has not seen; confidence: medium)
// sub_140e7c670: Adds a contour key that is not in the set yet; the table grows first when it is missing or more than four fifths full.
// Its entries keep their place in the table, and the hash is the one the key carries.
#include "gfx_hash.h"

namespace {
struct ContourKeyType {  // src: SCALEFORM_SDK (GFxFontCompactor.h: the members pCoord, HashValue, DataStart)
    void* pCoord;                       // 00  the compactor
    unsigned HashValue;                 // 08
    unsigned DataStart;                 // 0C  where its bytes begin
};
static_assert(sizeof(ContourKeyType) == 0x10, "ContourKeyType layout");
}  // namespace

extern "C" void GHashSetBase_GFxFontCompactor_ContourKeyType_setRawCapacity(void** table, void* heapOwner, size_t count);  // 140e82060: GHashSetBase::SetCapacity

extern "C" void sub_140e7c670(void** self /* src: GUESS (high) */, void* heapOwner /* src: GUESS (high) */, const ContourKeyType* key /* src: GUESS (high) */) {
    using Entry = gfx::CachedEntry<ContourKeyType>;
    static_assert(sizeof(Entry) == 0x20, "layout");
    Entry* entry = gfx::AddCached<Entry>(self, key->HashValue, [=](size_t count) { GHashSetBase_GFxFontCompactor_ContourKeyType_setRawCapacity(self, heapOwner, count); });
    entry->key = *key;
}
