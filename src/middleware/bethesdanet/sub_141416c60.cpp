// name: BethesdaNetRequest::HandleErrorResponse  // src: GUESS (confidence: low) (reads the error message of an HTTP response, unescapes its JSON text, stores code+message, then reports it through two virtual slots)
// sub_141416c60: takes the error message of a failed response as JSON text, removes the JSON escapes (\uXXXX goes to the decoder, which appends to the same text),
// stores the two response codes and the message in the object at self+0x23028, then calls virtual slots 5 and 6 with the codes.
#include <cstddef>

namespace {

// Struct_141416c60_json: a text slice as sub_1413e07b0 returns it; src: SHAPE (unk<offset>)
struct Struct_141416c60_json {
    const char* data;                   // 00  // src: GUESS (confidence: high) (first character)
    unsigned long long length;          // 08  // src: GUESS (confidence: high) (added to data for the end)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_141416c60_json) == 0x18, "Struct_141416c60_json layout");

// Struct_141416c60_response: the response fields this function reads; src: SHAPE (unk<offset>)
// field names: those of HttpResponse at the same offsets
struct Struct_141416c60_response {
    unsigned char _pad_0[0xC];
    unsigned int status;                 // 0C
    unsigned int code;                 // 10
};
static_assert(offsetof(Struct_141416c60_response, status) == 0xC, "unk0C");
static_assert(offsetof(Struct_141416c60_response, code) == 0x10, "unk10");

// Struct_141416c60_text: a fixed 0x200-character text as sub_14128baf0 appends to; src: SHAPE (unk<offset>)
struct Struct_141416c60_text {
    unsigned char _pad_0[0x8];
    unsigned long long length;          // 08  // src: GUESS (confidence: high) (count passed to the append)
    char text[0x200];                   // 10  // src: GUESS (confidence: high) (characters, zero-terminated)
};
static_assert(sizeof(Struct_141416c60_text) == 0x210, "Struct_141416c60_text layout");
static_assert(offsetof(Struct_141416c60_text, length) == 0x8, "length");
static_assert(offsetof(Struct_141416c60_text, text) == 0x10, "text");

// Struct_141416c60_error: the codes and message pair; src: SHAPE (unk<offset>)
struct Struct_141416c60_error {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    Struct_141416c60_text message;      // 08  // src: GUESS (confidence: medium) (filled from the unescaped error text)
    Struct_141416c60_text unk218;       // 218
};
static_assert(sizeof(Struct_141416c60_error) == 0x428, "Struct_141416c60_error layout");

// Struct_141416c60_state: object that receives the error; src: SHAPE (unk<offset>)
struct Struct_141416c60_state {
    unsigned char _pad_0[0x98];
    Struct_141416c60_error error;  // 98  // src: GUESS (confidence: low)
};
static_assert(offsetof(Struct_141416c60_state, error) == 0x98, "error");

// Struct_141416c60_self: src: SHAPE (unk<offset>)
struct Struct_141416c60_self {
    void** vtbl;  // 00
    unsigned char _pad_8[0x23020];
    Struct_141416c60_state* unk23028;  // 23028
};
static_assert(offsetof(Struct_141416c60_self, unk23028) == 0x23028, "unk23028");
static_assert(sizeof(Struct_141416c60_self) == 0x23030, "Struct_141416c60_self layout");

}  // namespace

extern "C" const Struct_141416c60_json* bnet_HttpResponse_GetErrorMessage(Struct_141416c60_response* response, Struct_141416c60_json* result);  // 1413e07b0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, char* buf);  // 141349ca0
extern "C" int crt_memcpy_s_17520(void* to, size_t room, const void* from, size_t size);  // 141417520
extern "C" void FixedString_Append_8baf0(Struct_141416c60_text* self, const char* text, unsigned long long length);  // 14128baf0

namespace {

static __forceinline void AppendChar(Struct_141416c60_text& buffer, char c) {
    alignas(16) char one = c;
    unsigned long long count = 0x1FF - buffer.length;
    if (count > 1)
        count = 1;
    crt_memcpy_s_17520(buffer.text + buffer.length, count, &one, count);
    buffer.length += count;
    buffer.text[buffer.length] = 0;
}

static __forceinline void ClearText(Struct_141416c60_text& text) {
    text.length = 0;
    text.text[0] = 0;
}

static __forceinline char UnescapeChar(char c) {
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

typedef void* (*MakeErrorFn)(Struct_141416c60_self* self, unsigned int code, unsigned int status);
typedef void (*ReportErrorFn)(Struct_141416c60_self* self, void* error);

}  // namespace

extern "C" void sub_141416c60(Struct_141416c60_self* self /* src: GUESS (high) */, Struct_141416c60_response* response /* src: GUESS (high) */) {
    Struct_141416c60_json json;
    const Struct_141416c60_json* source = bnet_HttpResponse_GetErrorMessage(response, &json);

    // stack note: only the first char and the length are set, as in retail. What stands behind the end of the text is left over from
    // earlier calls and differs from retail's; every reader stops at the length.
    alignas(16) Struct_141416c60_text buffer;
    ClearText(buffer);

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
            AppendChar(buffer, c);
            continue;
        }
        escaped = false;
        if (c == 'u') {
            p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, reinterpret_cast<char*>(&buffer)) - 2;  // the decoder appends to the same text
            continue;
        }
        AppendChar(buffer, UnescapeChar(c));
    }

    alignas(16) Struct_141416c60_error error;
    error.unk00 = response->status;
    error.unk04 = response->code;
    ClearText(error.message);
    FixedString_Append_8baf0(&error.message, buffer.text, buffer.length);
    ClearText(error.unk218);

    Struct_141416c60_state* state = self->unk23028;
    state->error.unk00 = error.unk00;
    state->error.unk04 = error.unk04;
    ClearText(state->error.message);
    FixedString_Append_8baf0(&state->error.message, error.message.text, error.message.length);
    ClearText(error.message);
    ClearText(state->error.unk218);
    FixedString_Append_8baf0(&state->error.unk218, error.unk218.text, error.unk218.length);

    void** vtbl = self->vtbl;
    void* made = ((MakeErrorFn)vtbl[5])(self, response->status, response->code);
    ((ReportErrorFn)vtbl[6])(self, made);
}
