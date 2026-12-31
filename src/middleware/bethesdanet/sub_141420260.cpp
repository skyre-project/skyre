// name: SetMessage  // src: GUESS (confidence: medium) (moves a text into the fixed string at +880 of the object)
// Moves a text into the object's message.
#include "bnet_b_fixed_string_move.h"

using String = bnet::FixedString<512>;
struct Object {
    char unk000[0x880];                 // 000
    String message;                     // 880
};

extern "C" void FixedString_512_Append(String* self, const char* text, size_t length) throw(...);  // 1413049c0: Append

extern "C" void sub_141420260(Object* self, String* message) noexcept {
    bnet::MoveAssign(&self->message, message, FixedString_512_Append);
}
