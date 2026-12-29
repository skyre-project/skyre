// name: ParseHeaderLine  // src: GUESS (confidence: medium) (our declaration comments it "parses one header line"; splits "Name: value\r\n")
// sub_14147c8f0: takes one "Name: value\r\n" line off the front of a text span and returns the name and value spans.
// If there is no ':' or no '\r', it empties the text and returns the name "header parse failure" with an empty value.
#include <cstddef>
#include "global_names.h"

namespace {
// Struct_14147c8f0_span: a pointer and length view of text; src: SHAPE (data at 0, size at 8)
struct Struct_14147c8f0_span {
    const char* data;                   // 00  // src: GUESS (confidence: high) (scanned byte by byte, advanced)
    size_t size;                        // 08  // src: GUESS (confidence: high) (end = data + size)
};
static_assert(sizeof(Struct_14147c8f0_span) == 0x10, "Struct_14147c8f0_span layout");
static_assert(offsetof(Struct_14147c8f0_span, size) == 0x8, "Struct_14147c8f0_span size");

// Struct_14147c8f0_headerLine: the parsed line as name and value spans; src: SHAPE (four qwords written)
struct Struct_14147c8f0_headerLine {
    const char* name;                   // 00  // src: GUESS (confidence: high) (start of the line)
    size_t nameSize;                    // 08  // src: GUESS (confidence: high) (length up to ':')
    const char* value;                  // 10  // src: GUESS (confidence: high) (after ':' and the spaces)
    size_t valueSize;                   // 18  // src: GUESS (confidence: high) (length up to '\r')
};
static_assert(sizeof(Struct_14147c8f0_headerLine) == 0x20, "Struct_14147c8f0_headerLine layout");
static_assert(offsetof(Struct_14147c8f0_headerLine, valueSize) == 0x18, "Struct_14147c8f0_headerLine valueSize");

// Returns the first `ch` in [begin, begin + size), or nullptr if there is none.
static __forceinline const char* FindChar(const char* begin, size_t size, char ch) {
    const char* end = begin + size;
    for (const char* p = begin; p < end; ++p) {
        if (*p == ch)
            return p;
    }
    return nullptr;
}
}  // namespace

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen

extern "C" const char DAT_141b1f7c0[];  // "header parse failure"

static __forceinline Struct_14147c8f0_headerLine* Fail(Struct_14147c8f0_headerLine* out, Struct_14147c8f0_span* text) {
    text->data = nullptr;
    text->size = 0;
    const char* message = str_headerParseFailure;
    size_t length = bnet_StringLength(message);
    out->name = message;
    out->nameSize = length;
    out->value = nullptr;
    out->valueSize = 0;
    return out;
}

extern "C" void* sub_14147c8f0(Struct_14147c8f0_headerLine* out /* src: GUESS (high) */, Struct_14147c8f0_span* text /* src: GUESS (high) */) {
    const char* begin = text->data;
    size_t size = text->size;

    const char* colon = FindChar(begin, size, ':');
    if (!colon)
        return Fail(out, text);

    size_t nameSize = (size_t)(colon - begin);
    const char* value = begin + nameSize + 1;
    size_t valueSize = size - (nameSize + 1);
    text->data = value;
    text->size = valueSize;

    // skip the spaces after the colon
    while (valueSize && *value == ' ') {
        ++value;
        --valueSize;
        text->data = value;
        text->size = valueSize;
    }

    const char* cr = FindChar(value, valueSize, '\r');
    if (!cr)
        return Fail(out, text);

    size_t valueLength = (size_t)(cr - value);
    text->data += valueLength + 2;  // past "\r\n"
    text->size = valueSize - (valueLength + 2);

    out->name = begin;
    out->nameSize = nameSize;
    out->value = value;
    out->valueSize = valueLength;
    return out;
}
