// name: bnet::Url::Url_Copy  // src: GUESS (confidence: high) (the copy constructor: the text, then the two bytes that the other constructor, sub_1413e5980, sets)
// Copies an address.
#include "bnet_content_url.h"

extern "C" void FixedString_Append_e5ca0(bnet::FixedString<4000>* self, const char* text, size_t length) throw(...);  // 1413e5ca0: FixedString::Append

extern "C" bnet::Url sub_1413e5900(const bnet::Url* other) throw(...) { return bnet::Url(*other, FixedString_Append_e5ca0); }
