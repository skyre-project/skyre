// name: std::copy  // src: GUESS (confidence: medium) (the vector's assignment, sub_141264070, uses it for the items that already exist)
// sub_1412645d0: assigns the 0x380-byte items [first, last) to the items at `to`, member by member: numbers, a text, a vector
// (sub_14126f630), three bnet::Optional values (Optional::operator=: a value goes over a value, an empty one resets the target,
// a value into an empty target is copy-constructed) and a FixedVector (sub_14126f130). Returns the end.
#include "bnet_catalog.h"
#include "bnet_fixed_string.h"

using bnet::Catalog::CurrencyInfo;
using bnet::Catalog::Price;

extern "C" void FixedString_append(bnet::FixedString<200>* self, const char* text, size_t length);  // 1412718b0: Append
extern "C" void FixedString_Append_702c0(bnet::FixedString<16>* self, const char* text, size_t length);  // 1412702c0: Append
extern "C" void FixedString_Append_71060(bnet::FixedString<80>* self, const char* text, size_t length);  // 141271060: Append
extern "C" bnet::Vector<bnet::Catalog::AssociatedMedia>* std_vector_assign_6f630(bnet::Vector<bnet::Catalog::AssociatedMedia>* self, const bnet::Vector<bnet::Catalog::AssociatedMedia>* other);  // 14126f630: vector::operator=
extern "C" bnet::SmallVector<bnet::Catalog::BusinessId, 3>* bnet_FixedVector_assign_6f130(bnet::SmallVector<bnet::Catalog::BusinessId, 3>* self, const bnet::SmallVector<bnet::Catalog::BusinessId, 3>* other);  // 14126f130: FixedVector::operator=
extern "C" void bnet_Catalog_CurrencyInfo_ctor(CurrencyInfo* self, const CurrencyInfo* other);  // 141263540: copy constructor
extern "C" void bnet_Optional_Reset_725f0(bnet::Optional<CurrencyInfo>* self);  // 1412725f0: Optional::Reset

namespace {
// FixedString::operator=
template <size_t kRoom>
__forceinline void AssignText(bnet::FixedString<kRoom>* self, const bnet::FixedString<kRoom>* other, void (*append)(bnet::FixedString<kRoom>* self, const char* text, size_t length)) {
    bnet::ClearString(self);
    append(self, other->Get(), other->Length());
}

// Optional::operator= for a value that needs no destructor
template <class T>
__forceinline void AssignOptional(bnet::Optional<T>* self, const bnet::Optional<T>* other) {
    if (self->hasValue) {
        if (other->hasValue)
            self->value = other->value;
        else
            self->hasValue = false;
    } else if (other->hasValue) {
        self->value = other->value;
        self->hasValue = true;
    }
}

__forceinline void AssignNames(CurrencyInfo* self, const CurrencyInfo* other) {
    AssignText(&self->name, &other->name, FixedString_Append_702c0);
    AssignText(&self->type, &other->type, FixedString_Append_702c0);
    self->id = other->id;
    AssignText(&self->externalId, &other->externalId, FixedString_Append_71060);
}

__forceinline void AssignItem(Price* self, const Price* other) {
    self->priceId = other->priceId;
    self->amount = other->amount;
    self->originalAmount = other->originalAmount;
    self->isOnSale = other->isOnSale;
    self->saleType = other->saleType;
    AssignText(&self->tag, &other->tag, FixedString_append);
    self->startTime = other->startTime;
    self->endTime = other->endTime;
    std_vector_assign_6f630(&self->associatedMedia, &other->associatedMedia);
    self->velocityLimit.duration = other->velocityLimit.duration;
    self->velocityLimit.limit = other->velocityLimit.limit;
    AssignOptional(&self->velocityLimit.seedTime, &other->velocityLimit.seedTime);
    AssignOptional(&self->velocityLimit.userRemaining, &other->velocityLimit.userRemaining);
    if (self->currency.hasValue) {
        if (other->currency.hasValue)
            AssignNames(&self->currency.value, &other->currency.value);
        else
            bnet_Optional_Reset_725f0(&self->currency);
    } else if (other->currency.hasValue) {
        bnet_Catalog_CurrencyInfo_ctor(&self->currency.value, &other->currency.value);
        self->currency.hasValue = true;
    }
    bnet_FixedVector_assign_6f130(&self->eligibilityEntitlements, &other->eligibilityEntitlements);
}
}  // namespace

extern "C" Price* sub_1412645d0(const Price* first /* src: GUESS (high) */, const Price* last /* src: GUESS (high) */, Price* to /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to)
        AssignItem(to, first);
    return to;
}
