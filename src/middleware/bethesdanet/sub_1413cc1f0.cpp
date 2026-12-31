// name: bnet::Entitlements::Item::Item_Move  // src: GUESS (confidence: medium) (move constructor of a record holding several small-buffer vectors ({begin, end, capEnd, count, inline...}))
// Moves an item: the texts and the list of platforms change their owner if they are on the heap, else they are copied.
#include "bnet_b_fixed_string_move.h"
#include "bnet_b_member_move.h"
#include "bnet_entitlements.h"

using bnet::Entitlements::Item;

extern "C" void FixedString_ctor_cc0a0(bnet::InlineString<256>* self, bnet::InlineString<256>* other) throw(...);  // 1413cc0a0: move constructor
extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length) throw(...);  // 141270740
extern "C" void FixedString_Append_71060(bnet::FixedString<80>* self, const char* text, size_t length) throw(...);  // 141271060
extern "C" void FixedString_append(bnet::FixedString<200>* self, const char* text, size_t length) throw(...);  // 1412718b0
extern "C" void FixedString_Append_8f7c0(bnet::FixedString<56>* self, const char* text, size_t length) throw(...);  // 14128f7c0
extern "C" void FixedString_Append_7d9d0(bnet::FixedString<40>* self, const char* text, size_t length) throw(...);  // 14137d9d0
extern "C" void std_vector_assign_c2460(bnet::Vector<char>* self, bnet::Vector<char>* other) throw(...);  // 1413c2460: std::vector::operator=(vector&&)
extern "C" void std_vector_dtor_cd690(bnet::Vector<long long>* self) throw(...);  // 1413cd690

namespace {
// The same as bnet::MoveConstruct, with the move of the block as a call.
__forceinline void MoveBuid(bnet::FixedString<40>* self, bnet::FixedString<40>* other) {
    new (self) bnet::FixedString<40>;
    if (other->heap.Capacity() != 0) {
        std_vector_assign_c2460(&self->heap, &other->heap);
        self->length = other->length;
    } else {
        FixedString_39_Append(self, other->text, other->Length());
    }
    bnet::ClearString(other);
}

__forceinline void ClearNumbers(bnet::SmallVector<long long, 10>* list) {
    if (!list->IsInline())
        list->last = list->first;
    list->size = 0;
}
}  // namespace

extern "C" Item* sub_1413cc1f0(Item* self, Item* other) noexcept {
    self->entitlementId = other->entitlementId;
    self->entitlementValidity = other->entitlementValidity;
    self->entitlementMappingId = other->entitlementMappingId;
    self->mappingValidity = other->mappingValidity;
    FixedString_ctor_cc0a0(&self->inGameId, &other->inGameId);
    bnet::MoveConstruct(&self->name, &other->name, FixedString_Append_8f7c0);
    bnet::MoveConstruct(&self->description, &other->description, FixedString_append);
    bnet::MoveConstruct(&self->businessId, &other->businessId, FixedString_Append_71060);
    self->status = other->status;
    self->franchiseId = other->franchiseId;
    self->productId = other->productId;
    self->publisherId = other->publisherId;
    self->categoryId = other->categoryId;
    self->creationTime = other->creationTime;
    bnet::MoveConstruct(&self->creationDateText, &other->creationDateText, FixedString_Append_7d9d0);
    self->isConsumable = other->isConsumable;
    self->isStackable = other->isStackable;
    self->isConsumed = other->isConsumed;
    self->quantity = other->quantity;
    MoveBuid(&self->buid, &other->buid);
    FixedString_ctor_cc0a0(&self->annotation, &other->annotation);
    bnet::MoveConstruct(&self->platformIds, &other->platformIds, ClearNumbers, std_vector_dtor_cd690,
                        [](long long* to, const long long* from) { *to = *from; });
    return self;
}
