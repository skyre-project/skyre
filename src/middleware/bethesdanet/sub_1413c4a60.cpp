// name: bnet::HandleErrorResponse  // src: GUESS (confidence: low) (unescapes the JSON error message of a response, stores it with the two codes and hands the codes to virtual slots 5/6)
// sub_1413c4a60: decodes the JSON escapes of a response's error message into a fixed 0x200-byte string, moves it with the
// response's two codes into the error record of the owner object, then asks the object to map and report the codes.
#include <cstddef>
#include <cstdint>

namespace {
// a fixed-capacity string as this function fills it; src: SHAPE (unk<offset>)
struct Struct_1413c4a60_fixedString {
    unsigned char unk00[0x8];           // 00  (passed to the \u decoder together with the rest)
    unsigned long long length;          // 08  // src: GUESS (confidence: high) (bytes stored, buf[length] = 0)
    char buf[0x200];                    // 10  // src: GUESS (confidence: high) (at most 0x1FF characters)
};
static_assert(sizeof(Struct_1413c4a60_fixedString) == 0x210, "Struct_1413c4a60_fixedString layout");
static_assert(offsetof(Struct_1413c4a60_fixedString, length) == 0x8, "length");
static_assert(offsetof(Struct_1413c4a60_fixedString, buf) == 0x10, "buf");

// error record: two codes and two strings; src: SHAPE (unk<offset>)
struct Struct_1413c4a60_error {
    int unk00;                             // 00  // src: GUESS (confidence: medium) (response +0C code)
    int unk04;                             // 04  // src: GUESS (confidence: medium) (response +10 code)
    Struct_1413c4a60_fixedString message;  // 08  // src: GUESS (confidence: medium) (the unescaped error text)
    Struct_1413c4a60_fixedString unk218;   // 218
};
static_assert(sizeof(Struct_1413c4a60_error) == 0x428, "Struct_1413c4a60_error layout");
static_assert(offsetof(Struct_1413c4a60_error, message) == 0x8, "message");
static_assert(offsetof(Struct_1413c4a60_error, unk218) == 0x218, "unk218");

// the object holding the error record; src: SHAPE (unk<offset>)
struct Struct_1413c4a60_target {
    unsigned char _pad_0[0x98];
    Struct_1413c4a60_error lastError;  // 98  // src: GUESS (confidence: medium) (overwritten from every error response)
};
static_assert(offsetof(Struct_1413c4a60_target, lastError) == 0x98, "lastError");

// src: SHAPE (unk<offset>)
struct Struct_1413c4a60_self {
    void** vtbl;  // 00
    unsigned char _pad_8[0x23020];
    Struct_1413c4a60_target* unk23028;  // 23028
};
static_assert(offsetof(Struct_1413c4a60_self, unk23028) == 0x23028, "unk23028");

// src: SHAPE (unk<offset>)
// field names: those of HttpResponse at the same offsets
struct Struct_1413c4a60_response {
    unsigned char _pad_0[0xC];
    unsigned int status;                 // 0C
    unsigned int code;                 // 10
};
static_assert(offsetof(Struct_1413c4a60_response, code) == 0x10, "unk10");

// the JSON text sub_1413e07b0 hands back; src: SHAPE (unk<offset>)
struct Struct_1413c4a60_text {
    const char* data;                   // 00
    long long length;                   // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1413c4a60_text) == 0x18, "Struct_1413c4a60_text layout");
}

extern "C" Struct_1413c4a60_text* bnet_HttpResponse_GetErrorMessage(Struct_1413c4a60_response* response, Struct_1413c4a60_text* result);  // 1413e07b0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, Struct_1413c4a60_fixedString* out);  // 141349ca0
extern "C" int crt_memcpy_s_c4d50(void* to, size_t room, const void* from, size_t size);  // 1413c4d50
extern "C" void FixedString_Append_8baf0(Struct_1413c4a60_fixedString* self, const void* src, unsigned long long n);  // 14128baf0

namespace {
__forceinline void AppendChar(Struct_1413c4a60_fixedString* s, char c) {
    char ch = c;
    unsigned long long room = 0x1FF - s->length;
    unsigned long long n = room > 1 ? 1 : room;
    crt_memcpy_s_c4d50(&s->buf[s->length], n, &ch, n);
    s->length += n;
    s->buf[s->length] = 0;
}

__forceinline void AssignString(Struct_1413c4a60_fixedString* to, const Struct_1413c4a60_fixedString* from) {
    to->length = 0;
    to->buf[0] = 0;
    FixedString_Append_8baf0(to, from->buf, from->length);
}

__forceinline char UnescapedChar(char c) {
    switch (c) {
    case '"': return '"';
    case '/': return '/';
    case '\\': return '\\';
    case 'n': return '\n';
    case 'r': return '\r';
    case 't': return '\t';
    default: return ' ';
    }
}
}

extern "C" void sub_1413c4a60(Struct_1413c4a60_self* self /* src: GUESS (high) */, Struct_1413c4a60_response* response /* src: GUESS (high) */) {
    Struct_1413c4a60_text textBuffer;
    const Struct_1413c4a60_text* text = bnet_HttpResponse_GetErrorMessage(response, &textBuffer);

    // stack note: only the first char and the length are set, as in retail. What stands behind the end of the text is left over from
    // earlier calls and differs from retail's; every reader stops at the length.
    Struct_1413c4a60_fixedString message;
    message.length = 0;
    message.buf[0] = 0;

    const char* p = text->data;
    const char* end = p + text->length;
    bool escaped = false;
    for (; p != end; ++p) {
        char c = *p;
        if (!escaped) {
            if (c == '\\') {
                escaped = true;
                continue;
            }
            AppendChar(&message, c);
            continue;
        }
        escaped = false;
        if (c == 'u') {
            // \uXXXX: the decoder reads from the backslash and returns how many bytes it took
            p = p + (UnescapeJsonUnicode_Append_49ca0(p - 1, 6, &message) - 2);
            continue;
        }
        AppendChar(&message, UnescapedChar(c));
    }

    Struct_1413c4a60_error error;
    error.unk00 = response->status;
    error.unk04 = response->code;
    error.message.length = 0;
    error.message.buf[0] = 0;
    FixedString_Append_8baf0(&error.message, message.buf, message.length);
    error.unk218.length = 0;
    error.unk218.buf[0] = 0;

    Struct_1413c4a60_target* target = self->unk23028;
    target->lastError.unk00 = error.unk00;
    target->lastError.unk04 = error.unk04;
    AssignString(&target->lastError.message, &error.message);
    error.message.length = 0;
    error.message.buf[0] = 0;
    AssignString(&target->lastError.unk218, &error.unk218);

    void** vtbl = self->vtbl;
    void* mapped = ((void* (*)(Struct_1413c4a60_self*, unsigned int, unsigned int))vtbl[0x28 / 8])(self, response->status, response->code);
    ((void (*)(Struct_1413c4a60_self*, void*))vtbl[0x30 / 8])(self, mapped);
}
