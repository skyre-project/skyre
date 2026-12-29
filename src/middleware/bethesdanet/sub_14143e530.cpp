// name: bnet::ErrorHandler::OnErrorResponse  // src: GUESS (confidence: low) (decodes the JSON error message of a response, stores code and text in the error record of self, then hands the code to two virtual slots)
// sub_14143e530: takes the error message of an HTTP response as it stands in the JSON text, undoes its escapes
// into a 512-byte fixed string, stores code, sub-code and text in self's error record and reports it through slots 5 and 6.
#include <cstddef>

namespace {
// a fixed-capacity string: a header word, length and 0x200 inline characters; src: SHAPE (unk<offset>)
struct Struct_14143e530_fixedString {
    unsigned long long unk00;           // 00
    unsigned long long length;          // 08  // src: GUESS (confidence: high) (grows by the bytes appended, terminator written after it)
    char data[0x200];                   // 10  // src: GUESS (confidence: high) (characters, zero-terminated)
};
static_assert(sizeof(Struct_14143e530_fixedString) == 0x210, "Struct_14143e530_fixedString layout");
static_assert(offsetof(Struct_14143e530_fixedString, length) == 0x8, "length");
static_assert(offsetof(Struct_14143e530_fixedString, data) == 0x10, "data");

// the error as it is built and stored; src: SHAPE (unk<offset>)
struct Struct_14143e530_errorInfo {
    unsigned int code;                     // 00  // src: GUESS (confidence: medium) (response +0x0C, passed first to slot 5)
    unsigned int unk04;                    // 04
    Struct_14143e530_fixedString message;  // 08  // src: GUESS (confidence: medium) (the decoded error message)
    Struct_14143e530_fixedString unk218;   // 218
};
static_assert(sizeof(Struct_14143e530_errorInfo) == 0x428, "Struct_14143e530_errorInfo layout");

// the object holding the stored error; src: SHAPE (unk<offset>)
struct Struct_14143e530_errorRecord {
    unsigned char _pad_0[0x98];
    unsigned int code;                     // 98
    unsigned int unk9C;                    // 9C
    Struct_14143e530_fixedString message;  // A0
    Struct_14143e530_fixedString unk2B0;   // 2B0
};
static_assert(sizeof(Struct_14143e530_errorRecord) == 0x4C0, "Struct_14143e530_errorRecord layout");
static_assert(offsetof(Struct_14143e530_errorRecord, code) == 0x98, "code");
static_assert(offsetof(Struct_14143e530_errorRecord, message) == 0xA0, "message");
static_assert(offsetof(Struct_14143e530_errorRecord, unk2B0) == 0x2B0, "unk2B0");

// the HTTP response; src: SHAPE (unk<offset>)
// field names: those of HttpResponse at the same offsets
struct Struct_14143e530_response {
    unsigned char _pad_0[0xC];
    unsigned int status;                 // 0C  // src: GUESS (confidence: medium) (error code)
    unsigned int code;                 // 10
};
static_assert(sizeof(Struct_14143e530_response) == 0x14, "Struct_14143e530_response layout");
static_assert(offsetof(Struct_14143e530_response, code) == 0x10, "unk10");

// the JSON text view sub_1413e07b0 fills; src: SHAPE (unk<offset>)
struct Struct_14143e530_jsonText {
    const char* text;                   // 00
    unsigned long long length;          // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_14143e530_jsonText) == 0x18, "Struct_14143e530_jsonText layout");

// self; src: SHAPE (unk<offset>)
struct Struct_14143e530_self {
    void** vtbl;  // 00
    unsigned char _pad_8[0x23020];
    Struct_14143e530_errorRecord* unk23028;  // 23028  // src: GUESS (confidence: medium) (where the error is stored)
};
static_assert(offsetof(Struct_14143e530_self, unk23028) == 0x23028, "unk23028");
}

extern "C" const Struct_14143e530_jsonText* bnet_HttpResponse_GetErrorMessage(Struct_14143e530_response* response, Struct_14143e530_jsonText* result);  // 1413e07b0: bnet::HttpResponse::GetErrorMessage  // src: FO4_PDB
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, Struct_14143e530_fixedString* out);  // 141349ca0: decodes a \uXXXX escape into out, returns the characters used
extern "C" int crt_memcpy_s_3ed10(void* to, size_t room, const void* from, size_t size);  // 14143ed10: memcpy_s
extern "C" void FixedString_Append_8baf0(Struct_14143e530_fixedString* self, const void* src, unsigned long long n);  // 14128baf0: Append

namespace {
// appends one character, dropped when the string is full
static __forceinline void AppendChar(Struct_14143e530_fixedString& s, const char* c) {
    size_t n = 0x1FF - s.length;
    if (n > 1)
        n = 1;
    crt_memcpy_s_3ed10(s.data + s.length, n, c, n);
    s.length += n;
    s.data[s.length] = 0;
}
}

extern "C" void sub_14143e530(Struct_14143e530_self* self /* src: GUESS (high) */, Struct_14143e530_response* response /* src: GUESS (high) */) {
    Struct_14143e530_jsonText json;
    const Struct_14143e530_jsonText* text = bnet_HttpResponse_GetErrorMessage(response, &json);

    char ch;
    // stack note: only the first char and the length are set, as in retail. What stands behind the end of the text is left over from
    // earlier calls and differs from retail's; every reader stops at the length.
    Struct_14143e530_fixedString message;
    message.length = 0;
    message.data[0] = 0;

    bool escaped = false;
    const char* p = text->text;
    const char* end = p + text->length;
    for (; p != end; ++p) {
        char c = *p;
        if (!escaped) {
            if (c == '\\') {
                escaped = true;
                continue;
            }
            ch = c;
            AppendChar(message, &ch);
            continue;
        }
        if (c == 'u') {
            p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, &message) - 2;
            escaped = false;
            continue;
        }
        escaped = false;
        switch (c) {
        case '"': ch = '"'; break;
        case '\\': ch = '\\'; break;
        case '/': ch = '/'; break;
        case 'n': ch = '\n'; break;
        case 'r': ch = '\r'; break;
        case 't': ch = '\t'; break;
        default: ch = ' '; break;
        }
        AppendChar(message, &ch);
    }

    Struct_14143e530_errorInfo info;
    info.code = response->status;
    info.unk04 = response->code;
    info.message.length = 0;
    info.message.data[0] = 0;
    FixedString_Append_8baf0(&info.message, message.data, message.length);
    info.unk218.length = 0;
    info.unk218.data[0] = 0;

    Struct_14143e530_errorRecord* record = self->unk23028;
    record->code = info.code;
    record->unk9C = info.unk04;
    record->message.length = 0;
    record->message.data[0] = 0;
    FixedString_Append_8baf0(&record->message, info.message.data, info.message.length);
    info.message.length = 0;
    info.message.data[0] = 0;
    record->unk2B0.length = 0;
    record->unk2B0.data[0] = 0;
    FixedString_Append_8baf0(&record->unk2B0, info.unk218.data, info.unk218.length);

    void** vtbl = self->vtbl;
    long long result = ((long long (*)(Struct_14143e530_self*, unsigned int, unsigned int))vtbl[5])(self, response->status, response->code);
    ((void (*)(Struct_14143e530_self*, long long))vtbl[6])(self, result);
}
