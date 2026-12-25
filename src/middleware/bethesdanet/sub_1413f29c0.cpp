// name: CurrencyInfo::CurrencyInfo(CurrencyInfo&&)  // src: GUESS (confidence: medium) (sub_14144b5e0 moves the currency of a price with it; the record's name is from ConvertCurrencyInfo's message)
// sub_1413f29c0: the move constructor of the currency of a price: the two short texts with their own move constructor
// (sub_1413f9a70), the number, then the external id inline. Returns `self`.
#include "bnet_b_fixed_string_move.h"

namespace {
// Struct_1413f29c0_currency: as sub_14144b5e0 has it; src: SHAPE
struct Struct_1413f29c0_currency {
    bnet::FixedString<16> name;         // 00
    bnet::FixedString<16> type;         // 30
    long long id;                       // 60
    bnet::FixedString<80> externalId;   // 68
};
static_assert(offsetof(Struct_1413f29c0_currency, id) == 0x60 && offsetof(Struct_1413f29c0_currency, externalId) == 0x68 &&
                  sizeof(Struct_1413f29c0_currency) == 0xD8,
              "Struct_1413f29c0_currency layout");
}  // namespace

extern "C" void FixedString_ctor_f9a70(bnet::FixedString<16>* self, bnet::FixedString<16>* other);  // 1413f9a70: move constructor
extern "C" void FixedString_Append_71060(bnet::FixedString<80>* self, const char* text, size_t length);  // 141271060: Append

extern "C" Struct_1413f29c0_currency* sub_1413f29c0(Struct_1413f29c0_currency* self /* src: GUESS (high) */, Struct_1413f29c0_currency* other /* src: GUESS (high) */) {
    FixedString_ctor_f9a70(&self->name, &other->name);
    FixedString_ctor_f9a70(&self->type, &other->type);
    self->id = other->id;
    bnet::MoveConstruct(&self->externalId, &other->externalId, FixedString_Append_71060);
    return self;
}
