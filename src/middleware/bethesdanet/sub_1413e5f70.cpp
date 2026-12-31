// name: bnet::Url::AppendPath  // src: GUESS (confidence: high) (adds a text to the address, with a '/' between the two)
// Adds a part to the path of the address, with a '/' before it if the path does not end with one. Once the address has
// parameters the path cannot grow any more.
#include "bnet_url.h"
#include "global_names.h"

extern "C" const char DAT_14190b1c0[];  // "/"
extern "C" void FixedString_Append_e5ca0(bnet::FixedString<4000>* self, const char* text, size_t length);  // 1413e5ca0: Append
extern "C" void AppendEscaped_e5e30(bnet::FixedString<4000>* target, const char* text);                   // 1413e5e30

extern "C" void sub_1413e5f70(bnet::Url* self, const char* part) {
    if (self->hasParameters || !part || !*part)
        return;
    size_t length = self->text.Length();
    if (length == 0 || self->text.Get()[length - 1] != '/')
        FixedString_Append_e5ca0(&self->text, str_Slash, 1);
    AppendEscaped_e5e30(&self->text, part);
}
