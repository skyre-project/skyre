// name: WinHttpRequest::AddHeader  // src: GUESS (confidence: medium) (sub_141342a60 calls it with "Content-Length")
// Adds a header, a name and a value, to the list of the request.
#include "bnet_wide_string.h"

struct Header {
    bnet::WideString<48> name;          // 00
    bnet::WideString<0xFD0> value;      // 80
};
static_assert(offsetof(Header, value) == 0x80 && sizeof(Header) == 0x2040, "Header layout");
struct Headers;
struct Request {
    char unk0000[0x1378];               // 0000
    char headers[8];                    // 1378
};
static_assert(offsetof(Request, headers) == 0x1378, "Request layout");
extern "C" void* FixedString_33_ctor(bnet::WideString<48>* self, const wchar_t* text);  // 1412dc0e0: constructor
extern "C" void* bnet_FixedString_ctor_426e0(bnet::WideString<0xFD0>* self, const wchar_t* text);  // 1413426e0: constructor
extern "C" void bnet_FixedVector_push_back_ea460(Headers* headers, const Header* header);  // 1412ea460: push_back

extern "C" void sub_1413423d0(Request* self, const wchar_t* name, const wchar_t* const* value) {
    Header header;
    FixedString_33_ctor(&header.name, name);
    bnet_FixedString_ctor_426e0(&header.value, *value);
    bnet_FixedVector_push_back_ea460((Headers*)self->headers, &header);
    header.value.FreeBlock();
    header.name.FreeBlock();
}
