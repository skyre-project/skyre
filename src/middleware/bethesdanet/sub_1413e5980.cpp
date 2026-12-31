// name: bnet::Url::Url  // src: GUESS (confidence: high) (constructor: the text; no parameters yet, they are separated by '&')
// Makes an address from a text.
#include "bnet_content_url.h"

extern "C" void FixedString_Append_e5bf0(bnet::FixedString<4000>* self, const char* text) throw(...);  // 1413e5bf0: FixedString::Append

namespace {
struct UrlText : bnet::FixedString<4000> {
    explicit __forceinline UrlText(const char* text) { FixedString_Append_e5bf0(this, text); }
};
struct NewUrl {
    UrlText text;        // 000
    bool hasParameters;  // fc0
    char separator;      // fc1

    explicit __forceinline NewUrl(const char* newText) : text(newText), hasParameters(false), separator('&') {}
};
static_assert(sizeof(NewUrl) == sizeof(bnet::Url), "NewUrl layout");
}  // namespace

extern "C" NewUrl sub_1413e5980(const char* text) throw(...) { return NewUrl(text); }
