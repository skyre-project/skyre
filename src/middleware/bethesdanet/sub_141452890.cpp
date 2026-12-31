// name: (unknown)::(move constructor)  // src: GUESS (confidence: medium) (std::vector<0x5618-byte item>::_Emplace_reallocate, sub_1414508d0, moves the old items with it)
// sub_141452890: the move constructor of a 0x5618-byte record: each part is moved by its own move constructor, two numbers and a flag
// are copied, a text and a list that keeps 8 items in its own buffer are moved in place. `other`'s texts and list are empty
// afterwards. Returns `self`.
#include "bnet_catalog.h"
#include "bnet_b_fixed_string_move.h"

using bnet::Catalog::Bundle;

namespace {
using ItemList = bnet::SmallVector<bnet::Catalog::BundleItem, 8>;

}  // namespace

extern "C" void* SmallVector_ctor(bnet::FixedVector<bnet::Catalog::Price, 2>* self, bnet::FixedVector<bnet::Catalog::Price, 2>* other);  // 1414531e0
extern "C" void* FixedString_ctor_52650(bnet::FixedString<80>* self, bnet::FixedString<80>* other);  // 141452650
extern "C" void* FixedString_FixedString_Move_7c470(bnet::FixedString<64>* self, bnet::FixedString<64>* other);  // 14137c470
extern "C" void* FixedString_FixedString_Move_525a0(bnet::FixedString<50>* self, bnet::FixedString<50>* other);  // 1414525a0
extern "C" void FixedString_Append_53400(bnet::FixedString<300>* self, const char* text, size_t length);  // 141453400: Append
extern "C" void* FixedString_ctor_4ad50(bnet::FixedString<200>* self, bnet::FixedString<200>* other);  // 14144ad50
extern "C" void* FixedString_FixedString_Move_0c6e0(bnet::FixedString<40>* self, bnet::FixedString<40>* other);  // 14130c6e0
extern "C" void* bnet_Catalog_ItemDetails_ItemDetails_Move(bnet::Catalog::BundlePrice* self, bnet::Catalog::BundlePrice* other);  // 141452c40
extern "C" void FixedVector_clear_56640(ItemList* self);  // 141456640: clear: destroys the items and sets the size to 0
extern "C" void* bnet_Catalog_BundleItem_BundleItem_Copy(bnet::Catalog::BundleItem* self, bnet::Catalog::BundleItem* other);  // 14144fbd0: the item's constructor from another
extern "C" void std_vector_dtor_56250(bnet::Vector<bnet::Catalog::BundleItem>* self);  // 141456250: ~vector

namespace {
// The list's move constructor: items in `other`'s buffer are moved one by one, a heap block changes its owner.
__forceinline void MoveList(ItemList* self, ItemList* other) {
    self->first = nullptr;
    self->last = nullptr;
    self->endOfBlock = nullptr;
    self->size = 0;
    FixedVector_clear_56640(self);
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            bnet_Catalog_BundleItem_BundleItem_Copy(&self->inlineItems[i], &other->inlineItems[i]);
        self->size = other->size;
        FixedVector_clear_56640(other);
        return;
    }
    if (self != other) {
        std_vector_dtor_56250(self);
        self->first = other->first;
        self->last = other->last;
        self->endOfBlock = other->endOfBlock;
        other->first = nullptr;
        other->last = nullptr;
        other->endOfBlock = nullptr;
    }
    self->size = other->size;
    other->size = 0;
}
}  // namespace

extern "C" Bundle* sub_141452890(Bundle* self /* src: GUESS (high) */, Bundle* other /* src: GUESS (high) */) {
    SmallVector_ctor(&self->prices, &other->prices);
    self->catalogItemId = other->catalogItemId;
    FixedString_ctor_52650(&self->catalogItemExternalId, &other->catalogItemExternalId);
    self->catalogId = other->catalogId;
    FixedString_ctor_52650(&self->catalogExternalId, &other->catalogExternalId);
    FixedString_FixedString_Move_7c470(&self->catalogItemType, &other->catalogItemType);
    FixedString_FixedString_Move_525a0(&self->name, &other->name);
    bnet::MoveConstruct(&self->description, &other->description, FixedString_Append_53400);
    FixedString_ctor_4ad50(&self->image, &other->image);
    FixedString_FixedString_Move_0c6e0(&self->sku, &other->sku);
    FixedString_FixedString_Move_7c470(&self->inGameId, &other->inGameId);
    self->owned = other->owned;
    bnet_Catalog_ItemDetails_ItemDetails_Move(&self->calculatedPrice, &other->calculatedPrice);
    bnet_Catalog_ItemDetails_ItemDetails_Move(&self->basePrice, &other->basePrice);
    MoveList(&self->bundleItems, &other->bundleItems);
    self->ltoViewerTime = other->ltoViewerTime;
    return self;
}
