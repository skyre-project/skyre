// name: AppendEscaped  // src: GUESS (confidence: medium) (writes % and two hexadecimal digits for each character that may not stand in an address)
// Adds a text to a string in the form that an address needs.
#include "bnet_b_url.h"
#include "bnet_support.h"

using String = bnet::FixedString<500>;

extern "C" void bnet_impl_detail_FixedString_Append(String* self, const char* text, size_t length);  // 14137d7c0: Append

extern "C" void sub_141406110(const char* text, String* target) {
    bnet::AppendEscaped(text, [target](const char* piece, size_t length) { bnet_impl_detail_FixedString_Append(target, piece, length); });
}
