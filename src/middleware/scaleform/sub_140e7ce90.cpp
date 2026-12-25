// name: GFxFontCompactor::ContourKeyHashType::add  // src: SCALEFORM_SDK (GHash.h: GHashSetBase::add(pmemAddr, key, hashValue); the set is the one sub_140e82060 (its SetRawCapacity) rebuilds; confidence: medium)
// sub_140e7ce90: puts a key that is not in the set yet into it, with the hash given; the table grows first when it is missing or more
// than four fifths full. The table moves its keys to a new table with it.
#include "gfx_hash.h"

namespace {
struct ContourKeyType {  // src: SCALEFORM_SDK (GFxFontCompactor.h: the members pCoord, HashValue, DataStart)
    void* pCoord;                       // 00  the compactor
    unsigned HashValue;                 // 08
    unsigned DataStart;                 // 0C  where its bytes begin
};
static_assert(sizeof(ContourKeyType) == 0x10, "ContourKeyType layout");
}  // namespace

extern "C" void GHashSetBase_GFxFontCompactor_ContourKeyType_setRawCapacity(void** table, void* heapOwner, size_t count);  // 140e82060: GHashSetBase::SetRawCapacity

extern "C" void sub_140e7ce90(void** self /* src: GUESS (high) */, void* heapOwner /* src: GUESS (high) */, const ContourKeyType* key /* src: GUESS (high) */,
                              size_t hash /* src: GUESS (high) */) {
    using Entry = gfx::CachedEntry<ContourKeyType>;
    static_assert(sizeof(Entry) == 0x20, "layout");
    Entry* entry = gfx::AddCached<Entry>(self, hash, [=](size_t count) { GHashSetBase_GFxFontCompactor_ContourKeyType_setRawCapacity(self, heapOwner, count); });
    entry->key = *key;
}
