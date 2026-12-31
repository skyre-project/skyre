// bnet_url.h -- the address of a request: a text to which paths and parameters are added.
// src: EXE (behaviour of the constructors 1413e5980, 1413e5a70 and of 1413e5ee0), GUESS (confidence: medium) (names)
#pragma once
#include "bnet_support.h"

namespace bnet {

struct Url {
    FixedString<4000> text;  // 000
    bool hasParameters;      // fc0  the first parameter follows '?', the next ones the separator; src: GUESS (high)
    char separator;          // fc1  '&'  src: GUESS (high)

    __forceinline Url() : hasParameters(false), separator('&') {}
    explicit __forceinline Url(Uninitialized raw) : text(raw) {}
    __forceinline Url(const Url& other, FixedString<4000>::AppendFunction* append)
        : text(other.text, append), hasParameters(other.hasParameters), separator(other.separator) {}
};
static_assert(offsetof(Url, hasParameters) == 0xFC0 && sizeof(Url) == 0xFC8, "Url layout");

// The memory for an address that a function of the library constructs; it gives its block back at the end.
struct LocalUrl : Url {
    __forceinline LocalUrl() : Url(Uninitialized()) {}
};

}  // namespace bnet

extern "C" bnet::Url* bnet_Url_ctor(bnet::Url* self, const char* path);  // 1413e5980: constructor
extern "C" void bnet_Url_AppendPath(bnet::Url* self, const char* part);  // 1413e5f70: adds a part of the path
