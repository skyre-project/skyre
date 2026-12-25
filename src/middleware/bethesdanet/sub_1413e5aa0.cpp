// name: UrlWriter::operator=  // src: GUESS (confidence: medium) (moves the text and the two flags; the text takes over a heap block)
// Moves an address that is being written, with its two flags.
#include "bnet_b_fixed_string_move.h"

using String = bnet::FixedString<4000>;
struct UrlWriter {
    String text;                        // 000
    bool unkFC0;                        // FC0
    bool unkFC1;                        // FC1
};
static_assert(offsetof(UrlWriter, unkFC0) == 0xFC0, "UrlWriter layout");

extern "C" void FixedString_Append_e5ca0(String* self, const char* text, size_t length);  // 1413e5ca0: Append

extern "C" UrlWriter* sub_1413e5aa0(UrlWriter* self, UrlWriter* other) {
    bnet::MoveAssign(&self->text, &other->text, FixedString_Append_e5ca0);
    self->unkFC0 = other->unkFC0;
    self->unkFC1 = other->unkFC1;
    return self;
}
