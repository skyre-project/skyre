// name: BethesdaNetRequest::OnErrorResponse  // src: GUESS (confidence: medium) (called by sub_1413c2940 with the response; stores code and unescaped JSON message, then reports through two virtual slots)
// sub_1413c3030: takes the error message of an HTTP response as JSON text, undoes its escapes into a 512-byte text
// buffer, stores the response codes and the message in the request's result object, then reports the error through two virtual slots.
#include <cstddef>

namespace {
// Struct_1413c3030_text: a fixed text buffer of 512 chars with its length; src: SHAPE (Append sub_14128baf0 uses +8 and +0x10)
struct Struct_1413c3030_text {
    unsigned long long unk00;           // 00  never touched here
    size_t length;                      // 08  // src: GUESS (confidence: high) (Append adds to it, terminator written at data[length])
    char data[0x200];                   // 10  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_1413c3030_text) == 0x210, "Struct_1413c3030_text layout");
static_assert(offsetof(Struct_1413c3030_text, length) == 0x8, "length");
static_assert(offsetof(Struct_1413c3030_text, data) == 0x10, "data");

// Struct_1413c3030_error: codes plus two texts, as kept on the stack and in the result object; src: SHAPE
struct Struct_1413c3030_error {
    unsigned int code;                  // 00  // src: GUESS (confidence: medium) (response +0xC)
    unsigned int subCode;               // 04  // src: GUESS (confidence: medium) (response +0x10)
    Struct_1413c3030_text message;      // 08  // src: GUESS (confidence: medium) (unescaped JSON message)
    Struct_1413c3030_text detail;       // 218 // src: GUESS (confidence: low) (stays empty here)
};
static_assert(sizeof(Struct_1413c3030_error) == 0x428, "Struct_1413c3030_error layout");

// Struct_1413c3030_result: the object the request stores the error in; src: SHAPE
struct Struct_1413c3030_result {
    unsigned char _pad_0[0x98];
    Struct_1413c3030_error error;  // 98
};
static_assert(offsetof(Struct_1413c3030_result, error) == 0x98, "error");
static_assert(offsetof(Struct_1413c3030_result, error.message) == 0xA0, "message");
static_assert(offsetof(Struct_1413c3030_result, error.detail) == 0x2B0, "detail");

// Struct_1413c3030_request: src: SHAPE (vtable at 0, result pointer at 0x23028)
struct Struct_1413c3030_request {
    void** vtbl;  // 00
    unsigned char _pad_8[0x23020];
    Struct_1413c3030_result* unk23028;  // 23028
};
static_assert(offsetof(Struct_1413c3030_request, unk23028) == 0x23028, "unk23028");

// Struct_1413c3030_response: src: SHAPE
// field names: those of HttpResponse at the same offsets
struct Struct_1413c3030_response {
    unsigned char _pad_0[0xC];
    unsigned int status;                  // 0C
    unsigned int code;                 // 10
};
static_assert(sizeof(Struct_1413c3030_response) == 0x14, "Struct_1413c3030_response layout");

// Struct_1413c3030_jsonText: pointer and length of a piece of JSON text; src: SHAPE
struct Struct_1413c3030_jsonText {
    const char* data;                   // 00
    unsigned long long length;          // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1413c3030_jsonText) == 0x18, "Struct_1413c3030_jsonText layout");
}

extern "C" const Struct_1413c3030_jsonText* bnet_HttpResponse_GetErrorMessage(Struct_1413c3030_response* response, Struct_1413c3030_jsonText* result);  // 1413e07b0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, char* buf);  // 141349ca0
extern "C" int crt_memcpy_s_c37d0(void* to, size_t room, const void* from, size_t size);  // 1413c37d0
extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0

namespace {
__forceinline void ClearText(Struct_1413c3030_text* text) {
    text->length = 0;
    text->data[0] = 0;
}

__forceinline void AppendChar(Struct_1413c3030_text* text, char c) {
    size_t count = 0x1FF - text->length;
    if (count > 1)
        count = 1;
    crt_memcpy_s_c37d0(&text->data[text->length], count, &c, count);
    text->length += count;
    text->data[text->length] = 0;
}

__forceinline char UnescapeChar(char c) {
    switch (c) {
    case '"':
        return '"';
    case '/':
        return '/';
    case '\\':
        return '\\';
    case 'n':
        return '\n';
    case 'r':
        return '\r';
    case 't':
        return '\t';
    default:
        return ' ';
    }
}

typedef void* (*ErrorFn)(Struct_1413c3030_request*, unsigned int, unsigned int);
typedef void (*ReportFn)(Struct_1413c3030_request*, void*);
}

extern "C" void sub_1413c3030(Struct_1413c3030_request* self /* src: GUESS (high) */, Struct_1413c3030_response* response /* src: GUESS (high) */) {
    Struct_1413c3030_jsonText json;
    const Struct_1413c3030_jsonText* source = bnet_HttpResponse_GetErrorMessage(response, &json);

    // stack note: only the first char and the length are set, as in retail. What stands behind the end of the text is left over from
    // earlier calls and differs from retail's; every reader stops at the length.
    Struct_1413c3030_text text;
    ClearText(&text);
    const char* p = source->data;
    const char* end = p + source->length;
    bool escaped = false;
    for (; p != end; ++p) {
        char c = *p;
        if (!escaped) {
            if (c == '\\') {
                escaped = true;
                continue;
            }
            AppendChar(&text, c);
        } else if (c == 'u') {
            p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, (char*)&text) - 2;
            escaped = false;
        } else {
            escaped = false;
            AppendChar(&text, UnescapeChar(c));
        }
    }

    Struct_1413c3030_error error;
    error.code = response->status;
    error.subCode = response->code;
    ClearText(&error.message);
    FixedString_Append_8baf0((char*)&error.message, text.data, text.length);
    ClearText(&error.detail);

    Struct_1413c3030_error* stored = &self->unk23028->error;
    stored->code = error.code;
    stored->subCode = error.subCode;
    ClearText(&stored->message);
    FixedString_Append_8baf0((char*)&stored->message, error.message.data, error.message.length);
    ClearText(&error.message);
    ClearText(&stored->detail);
    FixedString_Append_8baf0((char*)&stored->detail, error.detail.data, error.detail.length);

    void** vtbl = self->vtbl;
    void* report = ((ErrorFn)vtbl[0x28 / 8])(self, response->status, response->code);
    ((ReportFn)vtbl[0x30 / 8])(self, report);
}
