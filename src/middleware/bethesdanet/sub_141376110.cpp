// name: bnet::HttpHeader::HttpHeader  // src: GUESS (confidence: medium) (two texts of wide characters, as the functions that set a request's headers make them)
// Constructs a header from its name and its value. A null text only gives a warning.
#include "bnet_wide_string.h"

using Name = bnet::WideString<48>;
using Value = bnet::WideString<0xFD0>;
struct HttpHeader {
    Name name;                          // 00
    Value value;                        // 80
};
static_assert(offsetof(HttpHeader, value) == 0x80, "HttpHeader layout");
extern "C" size_t wcslen16(const wchar_t* text);  // 14128ebf0: wcslen
extern "C" void FixedStringW_48_Append(Name* self, const wchar_t* text, size_t length);  // 1412ddcc0: Append
extern "C" void FixedStringW_Append(Value* self, const wchar_t* text, size_t length);  // 1412ddef0

template <class String>
static __forceinline void Construct(String* self, const wchar_t* text, void (*append)(String*, const wchar_t*, size_t)) {
    bnet::SetEmpty((bnet::Vector<wchar_t>*)self);
    self->Clear();
    if (text)
        append(self, text, wcslen16(text));
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");
}

extern "C" HttpHeader* sub_141376110(HttpHeader* self, const wchar_t* name, const wchar_t* const* value) {
    Construct(&self->name, name, FixedStringW_48_Append);
    Construct(&self->value, *value, FixedStringW_Append);
    return self;
}
