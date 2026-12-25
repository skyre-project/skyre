// name: bnet::(unknown)::FindMessageEnd  // src: GUESS (confidence: low) (sub_141466f10 and sub_141467010 ask with it whether a whole HTTP message has come; the header name "Content-Length" is the exe's)
// sub_141467870: finds the end of the first HTTP message in the received text: none (null) before the empty line that ends its
// head; else just after that line, or as many bytes further as the head's "Content-Length" says. Null too when the text is
// shorter than the head and the body (the 4 bytes of the empty line are not counted there, as in retail).
#include <string.h>
#include "bnet_fixed_string.h"
#include "bnet_small_vector_ends.h"

namespace {
// Struct_141467870_span: a piece of text that is not owned; src: SHAPE
struct Struct_141467870_span {
    const char* data;                   // 00
    size_t size;                        // 08
};

// Struct_141467870_header: a line of the HTTP head; src: SHAPE
struct Struct_141467870_header {
    const char* name;                   // 00
    size_t nameLength;                  // 08
    const char* value;                  // 10
    size_t valueLength;                 // 18
};

// Struct_141467870_response: the parsed HTTP head (as in sub_14146a1e0); src: SHAPE
struct Struct_141467870_response {
    unsigned char _pad_00[0x98];
    bnet::SmallVector<Struct_141467870_header, 7> headers;  // 98  (7: it fits into retail's stack)  // src: GUESS (low)
};
static_assert(offsetof(Struct_141467870_response, headers) == 0x98 && sizeof(Struct_141467870_response) <= 0x1A0, "Struct_141467870_response layout");
}  // namespace

extern "C" Struct_141467870_response* HttpResponse_ParseHead(Struct_141467870_response* self, const Struct_141467870_span* text);  // 14147c580: parses an HTTP head
extern "C" void bnet_HandshakeBuffers_dtor(Struct_141467870_response* self);  // 141461fe0: its destructor
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" int bnet_MemCompare(const char* text, const char* other, size_t length);  // 14128ec60: strncmp
extern "C" void FixedString_Append_fb060(bnet::FixedString<128>* self, const char* text, size_t length);  // 1412fb060: FixedString::Append
extern "C" size_t unknown_ParseSize(const char* text);  // 1413da7f0: the number in the text

namespace {
const char kContentLength[] = "Content-Length";

// bnet_std::string_view's operator==: the sizes, then compare()
__forceinline bool IsContentLength(const Struct_141467870_header* header) {
    const size_t length = bnet_StringLength(kContentLength);  // src: GUESS (high)
    if (header->nameLength != length || bnet_MemCompare(header->name, kContentLength, header->nameLength) != 0)
        return false;
    const int order = header->nameLength == length ? 0 : header->nameLength < length ? -1
                                                                                     : 1;  // src: GUESS (high)
    return order == 0;
}
}  // namespace

extern "C" const char* sub_141467870(const Struct_141467870_span* received /* src: GUESS (high) */) {
    static const char kEndOfHead[4] = {'\r', '\n', '\r', '\n'};
    const size_t size = received->size;  // src: GUESS (high)
    const char* text = received->data;  // src: GUESS (high)
    const char* end = text + size;  // src: GUESS (high)
    const char* endOfHead = end;  // src: GUESS (high)
    if ((long long)size >= 4) {
        for (const char* at = text;; ++at) {
            if (memcmp(at, kEndOfHead, 4) == 0) {
                endOfHead = at;
                break;
            }
            if (at == end - 4)
                break;
        }
    }
    if (endOfHead == end)
        return nullptr;

    const size_t headLength = endOfHead - text;  // src: GUESS (high)
    Struct_141467870_span head = {text, headLength};  // src: GUESS (high)
    Struct_141467870_response response;  // src: GUESS (high)
    HttpResponse_ParseHead(&response, &head);
    Struct_141467870_header* header = bnet::ItemsOf(&response.headers);  // src: GUESS (high)
    Struct_141467870_header* last = bnet::End(&response.headers);  // src: GUESS (high)
    for (; header != last; ++header) {
        if (IsContentLength(header))
            break;
    }
    const char* messageEnd = endOfHead + 4;  // src: GUESS (high)
    if (header != bnet::End(&response.headers)) {
        bnet::FixedString<128> value;  // src: GUESS (high)
        value.first = nullptr;
        value.end = nullptr;
        value.length = 0;
        value.text[0] = 0;
        value.last = nullptr;
        FixedString_Append_fb060(&value, header->value, header->valueLength);
        const size_t bodyLength = unknown_ParseSize(value.Get());  // src: GUESS (high)
        if (value.first)
            bnet::Free(value.first);
        messageEnd = size < bodyLength + headLength ? nullptr : endOfHead + bodyLength + 4;
    }
    bnet_HandshakeBuffers_dtor(&response);
    return messageEnd;
}
