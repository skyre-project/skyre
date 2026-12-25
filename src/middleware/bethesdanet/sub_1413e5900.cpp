// name: bnet::Url::Url_Copy  // src: GUESS (confidence: high) (the copy constructor: the text, then the two bytes that the other constructor, sub_1413e5980, sets)
// Copies an address.
#include "bnet_content_url.h"
#include "bnet_fixed_string.h"

extern "C" void FixedString_Append_e5ca0(bnet::FixedString<4000>* self, const char* text, size_t length);  // 1413e5ca0: FixedString::Append

namespace {
struct UrlFlags {
    unsigned char hasParameters;        // 00  src: GUESS (medium)
    unsigned char separator;            // 01
};
}

extern "C" bnet::Url* sub_1413e5900(bnet::Url* self, const bnet::Url* other) {
    bnet::ConstructCopy(&self->text, &other->text, FixedString_Append_e5ca0);
    (UrlFlags&)self->unkfc0 = (const UrlFlags&)other->unkfc0;
    return self;
}
