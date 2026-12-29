// name: HttpResponse::ParseHead  // src: GUESS (confidence: medium) (fills version, status code, reason and header list from the text of an HTTP response head)
// sub_14147c580: parses an HTTP response head: "<version> <code> <reason>\r\n" followed by header lines up to the empty "\r\n";
// each part is cut off the front of the text span, a missing part gives a failure message (or code 0).
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Span: a (pointer, length) view of text that the parser eats from the front; src: SHAPE (data at 00, size at 08)
struct Span {
    const char* data;                   // 00  // src: GUESS (confidence: high) (start of the remaining text)
    size_t size;                        // 08  // src: GUESS (confidence: high) (bytes left)
};
static_assert(sizeof(Span) == 0x10, "Span layout");

// FixedString40: a string with 40 bytes of inline storage; src: SHAPE (four pointers then an inline buffer, size 0x48)
struct FixedString40 {
    char* begin;                        // 00  // src: GUESS (confidence: medium)
    char* end;                          // 08  // src: GUESS (confidence: medium) (set to begin when emptied)
    char* unk10;                        // 10  // equal to begin while the inline buffer is used
    char* unk18;                        // 18
    char inlineBuf[40];                 // 20  // src: GUESS (confidence: medium) (c_str when unk10 == begin)
};
static_assert(sizeof(FixedString40) == 0x48, "FixedString40 layout");

// HeaderList: the container the parsed header lines go to; src: SHAPE (four qwords zeroed here)
struct HeaderList {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(HeaderList) == 0x20, "HeaderList layout");

// Response: the parsed HTTP response; src: SHAPE (fields as this function writes them)
struct Response {
    FixedString40 version;              // 00  // src: GUESS (confidence: high) (text before the first space, "version parse failure")
    int statusCode;                     // 48  // src: GUESS (confidence: high) (atoi of the second word)
    unsigned char _pad_4c[0x4];
    FixedString40 reason;               // 50  // src: GUESS (confidence: high) (rest of the line, "status parse failure")
    HeaderList headers;                 // 98  // src: GUESS (confidence: medium) (one entry added per header line)
};
static_assert(offsetof(Response, statusCode) == 0x48, "Response layout");
static_assert(offsetof(Response, reason) == 0x50, "Response layout");
static_assert(offsetof(Response, headers) == 0x98, "Response layout");
static_assert(sizeof(Response) == 0xB8, "Response layout");

// HeaderLine: the temporary the header line parser fills; src: SHAPE (0x28 bytes of stack, only passed on)
struct HeaderLine {
    void* unk[5];
};
static_assert(sizeof(HeaderLine) == 0x28, "HeaderLine layout");
}

extern "C" void FixedString_39_Append(FixedString40* self, const char* text, size_t length);  // 141270740: Append
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" int bnet_MemCompare(const void* a, const void* b, size_t n);  // 14128ec60: memcmp
extern "C" int crt_atoi_da7d0(const char* text);  // 1413da7d0: atoi
extern "C" void* ParseHeaderLine(HeaderLine* out, Span* text);  // 14147c8f0: parses one header line
extern "C" void bnet_FixedVector_Header_7_push_back(HeaderList* list, void* line);  // 14147ca10: adds a header

extern "C" const char DAT_141b1f790[];  // "version parse failure"
extern "C" const char DAT_141b1f7a8[];  // "status parse failure"
extern "C" const char DAT_1418024a0[];  // "\r\n"
extern "C" void* DAT_143356368;  // allocator present
extern "C" void (*DAT_143356370)(void*);  // free

namespace {

__forceinline void InitString(FixedString40* s) {
    s->begin = nullptr;
    s->end = nullptr;
    s->unk10 = nullptr;
    s->unk18 = nullptr;
    s->inlineBuf[0] = 0;
    s->end = s->begin;
}

__forceinline const char* FindChar(const char* p, const char* end, char c) {
    for (; p < end; ++p) {
        if (*p == c)
            return p;
    }
    return nullptr;
}

}  // namespace

extern "C" Response* sub_14147c580(Response* self /* src: GUESS (high) */, Span* text /* src: GUESS (high) */) {
    // Version: up to the first space.
    {
        const char* start = text->data;
        size_t size = text->size;
        const char* space = FindChar(start, start + size, ' ');
        if (!space) {
            text->data = nullptr;
            text->size = 0;
            InitString(&self->version);
            FixedString_39_Append(&self->version, str_versionParseFailure, bnet_StringLength(str_versionParseFailure));
        } else {
            size_t length = space - start;
            text->data = start + (length + 1);
            text->size = size - (length + 1);
            InitString(&self->version);
            FixedString_39_Append(&self->version, start, length);
        }
    }

    // Status code: up to the next space.
    int code = 0;
    {
        const char* start = text->data;
        size_t size = text->size;
        const char* space = FindChar(start, start + size, ' ');
        if (!space) {
            text->data = nullptr;
            text->size = 0;
        } else {
            size_t length = space - start;
            text->data = start + (length + 1);
            text->size = size - (length + 1);
            FixedString40 number;
            InitString(&number);
            FixedString_39_Append(&number, start, length);
            code = crt_atoi_da7d0(number.unk10 != number.begin ? number.begin : number.inlineBuf);
            if (number.begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(number.begin);
        }
    }
    self->statusCode = code;

    // Reason: rest of the line, the "\r\n" is skipped.
    {
        const char* start = text->data;
        size_t size = text->size;
        const char* cr = FindChar(start, start + size, '\r');
        if (!cr) {
            text->data = nullptr;
            text->size = 0;
            InitString(&self->reason);
            FixedString_39_Append(&self->reason, str_statusParseFailure, bnet_StringLength(str_statusParseFailure));
        } else {
            size_t length = cr - start;
            text->data = start + (length + 2);
            text->size = size - (length + 2);
            InitString(&self->reason);
            FixedString_39_Append(&self->reason, start, length);
        }
    }

    // Header lines until the text is only "\r\n" or empty.
    self->headers.unk00 = nullptr;
    self->headers.unk08 = nullptr;
    self->headers.unk10 = nullptr;
    self->headers.unk18 = nullptr;
    for (;;) {
        size_t endLength = bnet_StringLength(Table_bnet_WebSocket_BuildHandshakeRequest);
        if (text->size == endLength) {
            int result = bnet_MemCompare(text->data, Table_bnet_WebSocket_BuildHandshakeRequest, text->size);
            if (result == 0) {
                if (text->size != endLength)
                    result = text->size > endLength ? 1 : -1;
                if (result == 0)
                    break;
            }
        }
        if (text->size == 0)
            break;
        HeaderLine line;
        bnet_FixedVector_Header_7_push_back(&self->headers, ParseHeaderLine(&line, text));
    }
    return self;
}
