// name: move constructor  // src: GUESS (confidence: high) (moves every member in turn; the other object is left with empty texts and lists and without optional values)
// The move constructor of a price of the shop. The other price is left with empty texts and lists.
#include "bnet_catalog.h"
#include "bnet_b_fixed_string_move.h"
#include "bnet_b_member_move.h"

using bnet::Catalog::CurrencyInfo;
using bnet::Catalog::Price;

using Text = bnet::FixedString<64>;
using Texts = bnet::SmallVector<Text, 3>;

extern "C" void FixedString_append(bnet::FixedString<200>* self, const char* text, size_t length);  // 1412718b0: Append
extern "C" void FixedString_Append_71060(bnet::FixedString<80>* self, const char* text, size_t length);  // 141271060: Append
extern "C" void FixedString_ctor_f9a70(bnet::FixedString<16>* self, bnet::FixedString<16>* other);  // 1413f9a70: move constructor
extern "C" void FixedString_FixedString_Move_7c470(Text* self, Text* other);  // 14137c470: move constructor
extern "C" void bnet_FixedVector_0x60_clear(Texts* self);  // 141274470: clear
extern "C" void std_Destroy_range_a3210(void* allocator, Text* first, Text* last);  // 1412a3210: destroys a range of texts

static __forceinline void MoveDetails(CurrencyInfo* self, CurrencyInfo* other) {
    FixedString_ctor_f9a70(&self->name, &other->name);
    FixedString_ctor_f9a70(&self->type, &other->type);
    self->id = other->id;
    bnet::MoveConstruct(&self->externalId, &other->externalId, FixedString_Append_71060);
}

static void DestroyTexts(bnet::Vector<Text>* self) {
    if (!self->first)
        return;
    std_Destroy_range_a3210(self, self->first, self->last);
    bnet::Free(self->first);
    bnet::SetEmpty(self);
}

extern "C" Price* sub_1413fb6b0(Price* self, Price* other) {
    self->priceId = other->priceId;
    self->amount = other->amount;
    self->originalAmount = other->originalAmount;
    self->isOnSale = other->isOnSale;
    self->saleType = other->saleType;
    bnet::MoveConstruct(&self->tag, &other->tag, FixedString_append);
    self->startTime = other->startTime;
    self->endTime = other->endTime;
    bnet::MoveConstruct(&self->associatedMedia, &other->associatedMedia);
    self->velocityLimit.duration = other->velocityLimit.duration;
    self->velocityLimit.limit = other->velocityLimit.limit;
    bnet::MoveConstruct(&self->velocityLimit.seedTime, &other->velocityLimit.seedTime);
    bnet::MoveConstruct(&self->velocityLimit.userRemaining, &other->velocityLimit.userRemaining);
    bnet::MoveConstruct(&self->currency, &other->currency, MoveDetails);
    bnet::MoveConstruct(&self->eligibilityEntitlements, &other->eligibilityEntitlements, bnet_FixedVector_0x60_clear, DestroyTexts, FixedString_FixedString_Move_7c470);
    return self;
}
