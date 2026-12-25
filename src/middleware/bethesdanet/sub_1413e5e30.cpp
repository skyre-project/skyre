// name: AppendEscaped  // src: GUESS (confidence: medium) (writes % and two hexadecimal digits for each character that may not stand in an address)
// Adds a text to a string in the form that an address needs.
#include "bnet_b_url.h"
#include "bnet_support.h"

using String = bnet::FixedString<4000>;

extern "C" void FixedString_Append_e5ca0(String* self, const char* text, size_t length);  // 1413e5ca0: Append

extern "C" void sub_1413e5e30(String* target, const char* text) {
    bnet::AppendEscaped(text, [target](const char* piece, size_t length) { FixedString_Append_e5ca0(target, piece, length); });
}
