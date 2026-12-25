// name: CssWriter::Visit_140e565a0  // src: GUESS (confidence: medium) (appends the name in CSS, a colon, the value and a semicolon)
// Writes one property of a style as CSS text, for example "font-size:12;".
#include <string.h>
#include "gfx_local.h"

namespace {
struct CssWriter {  // a visitor of the members of an object
    const void* vtbl;                   // 00
    void* environment;                  // 08
    gfx::String* result;                // 10
};
struct PropertyName {
    const char* inScript;
    const char* inCss;
};
const PropertyName kPropertyNames[] = {
    {"fontFamily", "font-family"},
    {"fontSize", "font-size"},
    {"fontStyle", "font-style"},
    {"fontWeight", "font-weight"},
    {"letterSpacing", "letter-spacing"},
    {"marginLeft", "margin-left"},
    {"marginRight", "margin-right"},
    {"textAlign", "text-align"},
    {"textDecoration", "text-decoration"},
    {"textIndent", "text-indent"},
};
}  // namespace

extern "C" void GString_AppendString_fdd30(gfx::String* self, const char* text, long long size);  // 140cfdd30: GString::AppendString

// All other properties have the same name in both.
static __forceinline const char* CssName(const char* name) {
    for (const PropertyName& property : kPropertyNames) {
        if (strcmp(name, property.inScript) == 0)
            return property.inCss;
    }
    return name;
}

extern "C" void sub_140e565a0(CssWriter* self, gfx::ActionStringNode* const* name, const gfx::Value* value) {
    constexpr long long kWholeText = -1;
    GString_AppendString_fdd30(self->result, CssName((*name)->text), kWholeText);
    GString_AppendString_fdd30(self->result, ":", kWholeText);
    {
        const gfx::TextOfValue text(value, self->environment);
        GString_AppendString_fdd30(self->result, text.node->text, kWholeText);
    }
    GString_AppendString_fdd30(self->result, ";", kWholeText);
}
