// name: bnet::Url::AppendParameter  // src: GUESS (confidence: high) (if (c) { if (bnet::Url::BeginParameter(a)) AppendEscaped(a, c); })
// Adds a parameter; its value is written in the form that an address needs.
#include "bnet_url.h"

extern "C" bool bnet_Url_BeginParameter(bnet::Url* self, const char* name);  // 1413e5ee0
extern "C" void AppendEscaped_e5e30(bnet::FixedString<4000>* target, const char* text);  // 1413e5e30

extern "C" void sub_1413e5fe0(bnet::Url* self, const char* name, const char* value) {
    if (value) {
        if (bnet_Url_BeginParameter(self, name))
            AppendEscaped_e5e30(&self->text, value);
    }
}
