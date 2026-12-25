// name: std::optional::optional  // src: GUESS (confidence: high) (of a fixed string with 64 bytes inside; from a text, which it gets by reference)
// Makes an optional fixed string that holds a text.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<64>;
struct OptionalString {
    String value;                       // 00
    bool hasValue;                      // 60
};
static_assert(offsetof(OptionalString, hasValue) == 0x60, "OptionalString layout");
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_70a00(String* self, const char* text, size_t length);  // 141270a00: Append

extern "C" OptionalString* sub_14132f420(OptionalString* self, const char* const* text) {
    self->hasValue = true;
    bnet::ConstructFromText(&self->value, *text, bnet_StringLength, FixedString_Append_70a00);
    return self;
}
