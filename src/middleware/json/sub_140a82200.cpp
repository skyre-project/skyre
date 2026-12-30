// name: Json::Reader::decodeDouble  // src: GUESS (confidence: high) (jsoncpp decodeDouble: "Unable to parse token length", "' is not a number.")
// sub_140a82200: reads one JSON number token into a Json::Value: scans its text with "%lf", and on failure adds an error
// message quoting the token to the reader.

#include <cstddef>
#include "global_names.h"  // global names

extern "C" void* std_string_assign_0d1b0(void* self, const char* src, unsigned long long n);  // 14010d1b0: src: GUESS (confidence: high) (std::string::assign)
extern "C" void* std_string_Reallocate_grow_by_append(void* self, unsigned long long count, long long unused, const char* text, unsigned long long textSize);  // 140115830: src: GUESS (confidence: high) (std::string::_Reallocate_grow_by, append)
extern "C" void* std_plus(void* out, const char* quote, void* text);  // 140a78c20: src: GUESS (confidence: medium) (builds quote + text as a std::string, returns it)
extern "C" unsigned char Json_Reader_addError(char* parser, void* message, void* token, long long unused);  // 140a7fd90: src: GUESS (confidence: high) (reader addError: message and token)
extern "C" int sscanf_956b0(const char* buffer, const char* format, ...);  // 140a956b0: src: GUESS (confidence: high) (sscanf)
extern "C" void Json_Value_assign(void* self, void* src);  // 140a7cd50: src: FO4_PDB (Json::Value::operator=)
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c: src: GUESS (confidence: high) (sized operator delete)
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec: src: CRT_LIB (memcpy)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2: src: CRT_LIB (memmove)
extern "C" const char DAT_1419b5c88[];  // "Unable to parse token length"
extern "C" const char DAT_1419b5ca8[];  // "' is not a number."
extern "C" const char DAT_1419b5cbc[];  // "'"
extern "C" void (*DAT_1417c8ed8)(void);  // invalid-parameter handler, called when the string block header is bad

namespace {
// Struct_140a82200_string: MSVC std::string as this function builds and copies it; src: SHAPE (std::string layout, no class identity)
struct Struct_140a82200_string {
    union {
        char local[16];                 // 00  short text lives here
        char* ptr;                      // 00  long text is on the heap
    } buf;
    unsigned long long size;            // 10
    unsigned long long cap;             // 18  when >= 16 the text is on the heap
};
static_assert(sizeof(Struct_140a82200_string) == 0x20, "Struct_140a82200_string layout");

// Struct_140a82200_token: the token the reader hands over: text begin and end; src: SHAPE (no class identity)
struct Struct_140a82200_token {
    unsigned char _pad_0[0x8];
    const char* begin;                  // 08
    const char* end;                    // 10
};
static_assert(sizeof(Struct_140a82200_token) == 0x18, "Struct_140a82200_token layout");
static_assert(offsetof(Struct_140a82200_token, begin) == 0x8, "Struct_140a82200_token::begin");
static_assert(offsetof(Struct_140a82200_token, end) == 0x10, "Struct_140a82200_token::end");

// Struct_140a82200_value: the Json::Value this function builds for a real number; src: SHAPE (no class identity)
struct Struct_140a82200_value {
    double real;                        // 00
    unsigned int typeBits;              // 08  low byte = value type 3 (real); bit 8 cleared
    unsigned char _pad_c[0x4];          // 0C
    unsigned long long comments;           // 10  src: GUESS (low)
    unsigned long long offsetStart;           // 18  src: GUESS (low)
    unsigned long long offsetLimit;           // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140a82200_value) == 0x28, "Struct_140a82200_value layout");

// stack note: like retail, this sets one char and leaves the other 15 bytes of the inline text as they were. sub_14010d1b0 (assign) reads
// the first 8 bytes as a pointer only when the capacity is 16 or more, and here it is 15.
__forceinline void InitString(Struct_140a82200_string* s) {
    s->buf.local[0] = 0;
    s->size = 0;
    s->cap = 0xF;
}

__forceinline void FreeString(Struct_140a82200_string* s) {
    if (s->cap < 0x10)
        return;
    char* block = s->buf.ptr;
    unsigned long long bytes = s->cap + 1;
    if (bytes >= 0x1000) {
        bytes += 0x27;
        block = *(char**)(s->buf.ptr - 8);
        if ((unsigned long long)(s->buf.ptr - block - 8) > 0x1F)
            import_invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(block, bytes);
}

__forceinline void AssignRange(Struct_140a82200_string* s, const char* begin, const char* end) {
    if (begin != end)
        std_string_assign_0d1b0(s, begin, end - begin);
}

__forceinline void AppendInPlace(Struct_140a82200_string* s, const char* text, unsigned long long n) {
    char* data = s->cap >= 0x10 ? s->buf.ptr : s->buf.local;
    unsigned long long oldSize = s->size;
    s->size = oldSize + n;
    char* dst = data + oldSize;
    crt_memmove(dst, text, n);
    dst[n] = 0;
}
}  // namespace

extern "C" unsigned char sub_140a82200(char* parser /* src: GUESS (high) (the reader, passed on to addError) */,
                                       Struct_140a82200_token* token /* src: GUESS (high) (the token: text begin and end) */,
                                       void* outValue /* src: GUESS (high) (the Json::Value to fill) */,
                                       long long unused /* src: GUESS (high) (never read here) */) {
    int length = token->end - token->begin;

    if (length < 0) {
        alignas(16) Struct_140a82200_string message;
        InitString(&message);
        std_string_assign_0d1b0(&message, str_UnableToParseTokenLength, 0x1C);
        unsigned char result = Json_Reader_addError(parser, &message, token, 0);
        FreeString(&message);
        return result;
    }

    alignas(16) char format[4] = "%lf";
    double value = 0.0;
    int scanned;
    if (length > 0x20) {
        alignas(16) Struct_140a82200_string text;
        InitString(&text);
        AssignRange(&text, token->begin, token->end);
        const char* data = text.cap >= 0x10 ? text.buf.ptr : text.buf.local;
        scanned = sscanf_956b0(data, format, &value);
        FreeString(&text);
    } else {
        alignas(16) char buffer[0x21];
        crt_memcpy(buffer, token->begin, length);
        buffer[length] = 0;
        scanned = sscanf_956b0(buffer, format, &value);
    }

    if (scanned != 1) {
        // Not a number: the error says so and quotes the token.
        alignas(16) Struct_140a82200_string tokenText;
        InitString(&tokenText);
        AssignRange(&tokenText, token->begin, token->end);

        alignas(16) Struct_140a82200_string message;
        Struct_140a82200_string* text = (Struct_140a82200_string*)std_plus(&message, DAT_1419b5cbc, &tokenText);
        if (text->cap - text->size < 0x12) {
            text = (Struct_140a82200_string*)std_string_Reallocate_grow_by_append(text, 0x12, 0, str_isNotANumber, 0x12);
        } else {
            AppendInPlace(text, str_isNotANumber, 0x12);
        }

        // Hand the finished message over and leave the source string empty.
        alignas(16) Struct_140a82200_string moved = *text;
        text->size = 0;
        text->cap = 0xF;
        text->buf.local[0] = 0;

        unsigned char result = Json_Reader_addError(parser, &moved, token, 0);
        FreeString(&moved);
        FreeString(&message);
        InitString(&message);
        FreeString(&tokenText);
        return result;
    }

    alignas(16) Struct_140a82200_value number;
    *reinterpret_cast<unsigned char*>(&number.typeBits) = 3;
    number.typeBits &= 0xFFFFFEFFu;
    number.comments = 0;
    number.offsetStart = 0;
    number.offsetLimit = 0;
    number.real = value;
    Json_Value_assign(outValue, &number);
    return 1;
}
