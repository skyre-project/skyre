// name: BSPlatform::CatalogItem::CatalogItem  // src: GUESS (confidence: medium) (builds the game's item from the library's: longname, shortname, description, prices with currency, fulfillments)
// Makes the game's record of an item of the shop from the library's. Of what the buyer gets, the one with the lowest display priority comes
// first; the item counts as having a main one if the next one has another priority.
#include <string.h>
#include "bs_catalog_items.h"

using bnet::Catalog::Fulfillment;
using bnet::Catalog::ItemDetails;
using bnet::Catalog::Price;

namespace {
struct ByPriority {};  // the comparison for the sort; it has no state
}

extern "C" int sub_1412b4ae0(int status);
extern "C" void BSPlatform_CatalogItem_GetLocalizedText(CatalogItem* self, const ItemDetails* item, const char* name, const char* defaultValue, msvc::String* result);  // 1412f2690: GetSetting
extern "C" bool sub_141286ae0(const char* currency);  // prices in this currency are wanted
extern "C" CatalogPrice* CatalogPrice_ctor(CatalogPrice* self, const bnet::Catalog::Price* price);  // 141380a20: constructor
extern "C" void BSPlatform_CatalogPrice_ctor(msvc::Vector<CatalogPrice>* list, CatalogPrice* self, CatalogPrice* other);  // 1412f3fa0: move constructor
extern "C" CatalogPrice* std_vector_Emplace_reallocate_f2c10(msvc::Vector<CatalogPrice>* self, CatalogPrice* place, CatalogPrice* price);  // 1412f2c10: _Emplace_reallocate
extern "C" void std_vector_Reallocate_f4850(msvc::Vector<CatalogPrice>* self, size_t capacity);  // 1412f4850: _Reallocate
extern "C" void std_vector_Xlen_8a710();  // 14128a710: _Xlen
extern "C" CatalogFulfillment* CatalogFulfillment_ctor(CatalogFulfillment* self, const bnet::Catalog::Fulfillment* fulfillment);  // 141380e50: constructor
extern "C" CatalogFulfillment* BSPlatform_CatalogFulfillment_ctor(CatalogFulfillment* self, const CatalogFulfillment* other);  // 1412f4160: copy constructor
extern "C" CatalogFulfillment* BSPlatform_CatalogFulfillment_assign(CatalogFulfillment* self, const CatalogFulfillment* other);  // 1412f42f0: copy assignment
extern "C" CatalogFulfillment* std_Move_backward_0x58(CatalogFulfillment* first, CatalogFulfillment* last, CatalogFulfillment* toEnd);  // 1412f33a0: _Move_backward
extern "C" CatalogFulfillment* std_vector_Emplace_reallocate_f2a80(msvc::Vector<CatalogFulfillment>* self, CatalogFulfillment* place, const CatalogFulfillment* item);  // 1412f2a80: _Emplace_reallocate
extern "C" void std_vector_Reallocate_f47a0(msvc::Vector<CatalogFulfillment>* self, size_t capacity);  // 1412f47a0: _Reallocate
extern "C" void std_vector_Xlen_8a6d0();  // 14128a6d0: _Xlen
extern "C" void std_Sort_unchecked1_CatalogFulfillment(CatalogFulfillment* first, CatalogFulfillment* last, ptrdiff_t ideal, ByPriority comparison);  // 1412f3b70: sorts
extern "C" const char* DAT_1420d5e10;  // "longname"
extern "C" const char* DAT_1420d5e18;  // "shortname"
extern "C" const char* DAT_1420d5e20;  // "description"

namespace {
__forceinline void AddPrices(CatalogItem* self, const ItemDetails* item) {
    const Price* price = item->prices.IsInline() ? item->prices.inlineItems : item->prices.first;
    const size_t count = item->prices.size;
    Reserve(&self->prices, count, std_vector_Xlen_8a710, std_vector_Reallocate_f4850);
    for (const Price* const end = price + count; price != end; ++price) {
        if (!price->currency.hasValue || !sub_141286ae0(price->currency.value.externalId.Get()))
            continue;
        CatalogPrice memory;
        CatalogPrice* const added = CatalogPrice_ctor(&memory, price);
        ++self->priceCounts[(unsigned)added->currency];
        if (self->prices.endOfBlock != self->prices.last) {
            BSPlatform_CatalogPrice_ctor(&self->prices, self->prices.last, added);
            ++self->prices.last;
        } else {
            std_vector_Emplace_reallocate_f2c10(&self->prices, self->prices.last, added);
        }
    }
}

// vector::push_back
__forceinline void PushBack(msvc::Vector<CatalogFulfillment>* self, const CatalogFulfillment* item) {
    if (self->endOfBlock != self->last) {
        BSPlatform_CatalogFulfillment_ctor(self->last, item);
        ++self->last;
    } else {
        std_vector_Emplace_reallocate_f2a80(self, self->last, item);
    }
}
// vector::insert at the beginning
__forceinline void PushFront(msvc::Vector<CatalogFulfillment>* self, const CatalogFulfillment* item) {
    CatalogFulfillment* const first = self->first;
    CatalogFulfillment* const last = self->last;
    if (self->endOfBlock == last) {
        std_vector_Emplace_reallocate_f2a80(self, first, item);
    } else if (first == last) {
        BSPlatform_CatalogFulfillment_ctor(last, item);
        ++self->last;
    } else {
        CatalogFulfillment copy;
        BSPlatform_CatalogFulfillment_ctor(&copy, item);
        BSPlatform_CatalogFulfillment_ctor(last, last - 1);
        ++self->last;
        std_Move_backward_0x58(first, last - 1, last);
        BSPlatform_CatalogFulfillment_assign(first, &copy);
    }
}

__forceinline void AddFulfillments(CatalogItem* self, const ItemDetails* item) {
    const Fulfillment* fulfillment = item->fulfillments.IsInline() ? item->fulfillments.inlineItems : item->fulfillments.first;
    const size_t count = item->fulfillments.size;
    Reserve(&self->fulfillments, count, std_vector_Xlen_8a6d0, std_vector_Reallocate_f47a0);
    int priorityCount = 0;
    for (const Fulfillment* const end = fulfillment + count; fulfillment != end; ++fulfillment) {
        if (fulfillment->type != bnet::Catalog::kEntitlement)
            continue;
        if (fulfillment->displayPriority.hasValue && ++priorityCount == 1) {
            {
                CatalogFulfillment memory;
                PushFront(&self->fulfillments, CatalogFulfillment_ctor(&memory, fulfillment));
            }
            self->hasMainFulfillment = true;
        } else {
            CatalogFulfillment memory;
            PushBack(&self->fulfillments, CatalogFulfillment_ctor(&memory, fulfillment));
        }
    }
    if (priorityCount >= 2) {
        std_Sort_unchecked1_CatalogFulfillment(self->fulfillments.first, self->fulfillments.last, self->fulfillments.last - self->fulfillments.first, ByPriority());
        self->hasMainFulfillment = self->fulfillments.first[0].displayPriority != self->fulfillments.first[1].displayPriority;
    }
}
}

extern "C" CatalogItem* sub_1412f1c60(CatalogItem* self, const ItemDetails* item) throw(...) {
    self->catalogItemId = item->catalogItemId;
    Construct(&self->catalogItemExternalId, item->catalogItemExternalId.Get());
    SetEmpty(&self->longName);
    SetEmpty(&self->shortName);
    SetEmpty(&self->description);
    Construct(&self->sku, item->sku.Get());
    const char* const image = item->image.Get();
    SetEmpty(&self->image);
    std_string_assign_0d1b0(&self->image, image, strlen(image));
    self->status = sub_1412b4ae0(item->status);
    Construct(&self->catalogItemType, item->catalogItemType.Get());
    Construct(&self->inGameId, item->inGameId.Get());
    Construct(&self->ownedIfEntitlement, item->ownedIfEntitlement.Get());
    PurchaseLimit_ctor(&self->limit, &item->velocityLimit);
    SetEmpty(&self->prices);
    SetEmpty(&self->fulfillments);
    self->hasMainFulfillment = false;
    SetEmpty(&self->media);
    self->priceCounts[0] = 0;

    BSPlatform_CatalogItem_GetLocalizedText(self, item, DAT_1420d5e10, item->name.Get(), &self->longName);
    BSPlatform_CatalogItem_GetLocalizedText(self, item, DAT_1420d5e18, item->name.Get(), &self->shortName);
    BSPlatform_CatalogItem_GetLocalizedText(self, item, DAT_1420d5e20, item->description.Get(), &self->description);

    AddPrices(self, item);
    AddFulfillments(self, item);
    AddMedia(&self->media, &item->associatedMedia);
    return self;
}
