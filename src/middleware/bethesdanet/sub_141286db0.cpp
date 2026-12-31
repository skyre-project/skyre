// name: BSPlatform::ModDetails::RelatedMods  // src: GUESS (confidence: low) (sub_141287110 makes the mod menu's records with it)
// Makes the game's record of an item together with those of the items that belong to it. These are looked up by their external ids in a list.
#include <string.h>
#include "bs_catalog_items.h"

using bnet::Catalog::ItemDetails;

namespace {
struct ItemWithParts : ItemDetails {
    bnet::SmallVector<bnet::FixedString<80>, 1> parts;  // 1598  the external ids of the items
};
static_assert(offsetof(ItemWithParts, parts) == 0x1598, "ItemWithParts layout");
struct ItemList {
    const ItemDetails* first;             // 00
    size_t count;                       // 08
    __forceinline const ItemDetails* End() const { return first + count; }
};
struct CatalogItemWithParts : CatalogItem {
    BSString name;                      // 150
    msvc::Vector<CatalogItem> parts;      // 160
};
static_assert(offsetof(CatalogItemWithParts, name) == 0x150 && offsetof(CatalogItemWithParts, parts) == 0x160, "CatalogItemWithParts layout");
}

extern "C" CatalogItem* BSPlatform_CatalogItem_ctor_f1c60(CatalogItem* self, const ItemDetails* item);  // 1412f1c60: constructor
extern "C" CatalogItem* BSPlatform_CatalogItem_ctor(CatalogItem* self, CatalogItem* other);  // 141288a20: move constructor
extern "C" CatalogItem* std_vector_Emplace_reallocate_87a60(msvc::Vector<CatalogItem>* self, CatalogItem* place, CatalogItem* record);  // 141287a60: _Emplace_reallocate
extern "C" void std_vector_Reallocate_89c30(msvc::Vector<CatalogItem>* self, size_t capacity);  // 141289c30: _Reallocate
extern "C" void std_vector_Xlen_8a6f0();  // 14128a6f0: _Xlen

namespace {
__forceinline const ItemDetails* Find(const ItemList* items, const char* externalId) {
    const ItemDetails* item = items->first;
    while (item != items->End() && _stricmp(externalId, item->catalogItemExternalId.Get()) != 0) ++item;
    return item;
}
}

extern "C" CatalogItemWithParts* sub_141286db0(CatalogItemWithParts* self, const char* name, const ItemWithParts* item, const ItemList* items) throw(...) {
    BSPlatform_CatalogItem_ctor_f1c60(self, item);
    Construct(&self->name, name);
    SetEmpty(&self->parts);
    const bnet::FixedString<80>* part = item->parts.IsInline() ? item->parts.inlineItems : item->parts.first;
    const size_t count = item->parts.size;
    Reserve(&self->parts, count, std_vector_Xlen_8a6f0, std_vector_Reallocate_89c30);
    for (const auto* const end = part + count; part != end; ++part) {
        const ItemDetails* const found = Find(items, part->Get());
        if (found == items->End())
            continue;
        CatalogItem memory;
        CatalogItem* const added = BSPlatform_CatalogItem_ctor_f1c60(&memory, found);
        if (self->parts.endOfBlock != self->parts.last) {
            BSPlatform_CatalogItem_ctor(self->parts.last, added);
            ++self->parts.last;
        } else {
            std_vector_Emplace_reallocate_87a60(&self->parts, self->parts.last, added);
        }
    }
    return self;
}
