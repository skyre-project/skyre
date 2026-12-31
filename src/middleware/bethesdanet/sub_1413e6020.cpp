// name: bnet::Url::AppendQuery  // src: FO4_PDB (bnet::Url::AppendQuery, obj ?, exact hash of the masked bytes, unique on both sides)
// Adds a parameter whose value is written as it is.
#include "bnet_url.h"

extern "C" bool bnet_Url_BeginParameter(bnet::Url* self, const char* name);  // 1413e5ee0
extern "C" void FixedString_Append_e5ca0(bnet::FixedString<4000>* self, const char* text, size_t length);  // 1413e5ca0: Append

extern "C" void sub_1413e6020(bnet::Url* self, const char* name, const bnet::FixedString<4000>* value) {
    if (bnet_Url_BeginParameter(self, name))
        FixedString_Append_e5ca0(&self->text, value->Get(), value->Length());
}
