// name: FixedStringW::FixedStringW_Move_1413e5840  // src: GUESS (confidence: medium) (Move-construct a record from a2 into a1 (buffer swap/steal with SSO-style tail), returns a1)
// Moves an address: a heap block changes its owner, a short text is copied.
#include "bnet_b_fixed_string_move.h"
#include "bnet_url.h"

extern "C" void FixedString_Append_e5ca0(bnet::FixedString<4000>* self, const char* text, size_t length) throw(...);  // 1413e5ca0: Append

extern "C" bnet::Url* sub_1413e5840(bnet::Url* self, bnet::Url* other) noexcept {
    bnet::MoveConstruct(&self->text, &other->text, FixedString_Append_e5ca0);
    self->hasParameters = other->hasParameters;
    self->separator = other->separator;
    return self;
}
