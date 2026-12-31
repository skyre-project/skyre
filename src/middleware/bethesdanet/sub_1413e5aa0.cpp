// name: bnet::Url::operator=  // src: GUESS (confidence: medium) (moves the text and the two flags; the text takes over a heap block)
// Moves an address that is being written, with its two flags.
#include "bnet_b_fixed_string_move.h"
#include "bnet_url.h"

extern "C" void FixedString_Append_e5ca0(bnet::FixedString<4000>* self, const char* text, size_t length) throw(...);  // 1413e5ca0: Append

extern "C" bnet::Url* sub_1413e5aa0(bnet::Url* self, bnet::Url* other) noexcept {
    bnet::MoveAssign(&self->text, &other->text, FixedString_Append_e5ca0);
    self->hasParameters = other->hasParameters;
    self->separator = other->separator;
    return self;
}
