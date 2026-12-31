// name: bnet::Url::BeginParameter  // src: GUESS (confidence: high) (guarded emit of name with "?"/"=" framing on a per-object buffer; returns 1 on success)
// Writes "?" or the separator, the name of a parameter and "=". Returns false without a name.
#include "bnet_url.h"
#include "global_names.h"  // global names

extern "C" void FixedString_Append_e5ca0(bnet::FixedString<4000>* self, const char* text, size_t length);  // 1413e5ca0: Append
extern "C" void FixedString_Append_e5bf0(bnet::FixedString<4000>* self, const char* text);  // 1413e5bf0: Append
extern "C" char str_141b58894[];
extern "C" char DAT_141a2ede0[];

extern "C" bool sub_1413e5ee0(bnet::Url* self, const char* name) {
    if (!name || !*name)
        return false;
    const char* mark = &self->separator;
    if (!self->hasParameters) {
        self->hasParameters = true;
        mark = self->text.length != 0 ? str_Char3F_2 : nullptr;
    }
    if (mark)
        FixedString_Append_e5ca0(&self->text, mark, 1);
    FixedString_Append_e5bf0(&self->text, name);
    FixedString_Append_e5ca0(&self->text, str_Char3D, 1);
    return true;
}
