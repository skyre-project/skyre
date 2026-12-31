// name: std::optional::operator=  // src: GUESS (confidence: high) (the flag behind the string says whether there is one: move assignment or move construction)
// Moves a text into an optional string.
#include "bnet_b_fixed_string_move.h"

using String = bnet::FixedString<40>;
struct OptionalString {
    String value;                       // 00
    bool hasValue;                      // 48
};
static_assert(offsetof(OptionalString, hasValue) == 0x48, "OptionalString layout");

extern "C" void FixedString_39_Append(String* self, const char* text, size_t length) throw(...);  // 141270740: Append
extern "C" String* FixedString_FixedString_Move_0c6e0(String* self, String* other) throw(...);  // 14130c6e0: move constructor

extern "C" OptionalString* sub_1413e7bc0(OptionalString* self, String* other) noexcept {
    if (self->hasValue) {
        bnet::MoveAssign(&self->value, other, FixedString_39_Append);
    } else {
        FixedString_FixedString_Move_0c6e0(&self->value, other);
        self->hasValue = true;
    }
    return self;
}
