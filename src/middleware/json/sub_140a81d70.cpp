// name: Json::OurReader::decodeDouble  // src: GUESS (confidence: high) (jsoncpp OurReader::decodeDouble, the reader that OurReader::readValue calls: "%lf" sscanf into a 32-byte buffer, "Unable to parse token length" and "' is not a number." errors; our sources call it decodeDouble)
// sub_140a81d70: parses the text of a number token as a double with sscanf("%lf"); stores it in the decoded Json::Value,
// or adds a reader error ("Unable to parse token length" / "'<text>' is not a number.") and returns what addError returns.
#include <cstdint>
#include <cstddef>
#include <cstring>
#include <emmintrin.h>
#include "global_names.h"  // global names

#pragma function(memcpy, memmove)

// Opaque_140a81d70_reader: the Json::Reader, only passed on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140a81d70_reader;
// Opaque_140a81d70_value: the Json::Value that receives the number, only passed on; src: SHAPE (opaque placeholder)
struct Opaque_140a81d70_value;

namespace {
// Struct_140a81d70_token: a jsoncpp Reader::Token; src: SHAPE (type, start_, end_ as jsoncpp declares them)
struct Struct_140a81d70_token {
    int type;  // 00  // src: GUESS (confidence: high) (jsoncpp Token::type_)
    int _pad_4;
    const char* start;                  // 08  // src: GUESS (confidence: high) (jsoncpp Token::start_)
    const char* end;                    // 10  // src: GUESS (confidence: high) (jsoncpp Token::end_)
};
static_assert(sizeof(Struct_140a81d70_token) == 0x18, "Struct_140a81d70_token layout");
static_assert(offsetof(Struct_140a81d70_token, start) == 0x8, "start");
static_assert(offsetof(Struct_140a81d70_token, end) == 0x10, "end");

// Struct_140a81d70_string: MSVC std::string layout (small buffer, size, capacity); src: SHAPE
struct Struct_140a81d70_string {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;            // 10
    unsigned long long capacity;        // 18
    char* Data() { return capacity >= 16 ? ptr : buf; }
};
static_assert(sizeof(Struct_140a81d70_string) == 0x20, "Struct_140a81d70_string layout");

// Struct_140a81d70_value: a jsoncpp Value temporary holding a double; src: SHAPE (value_, type/allocated bits, comments_, start_, limit_)
struct Struct_140a81d70_value {
    double number;  // 00  // src: GUESS (confidence: high) (Value::value_.real_)
    union {
        unsigned char type;             // 08  // src: GUESS (confidence: high) (ValueType, 3 = realValue)
        unsigned int bits;              // 08  bit 8 = allocated_
    };
    unsigned char _pad_C[0x4];
    void* comments;                     // 10
    long long start;                    // 18
    long long limit;                    // 20
};
static_assert(sizeof(Struct_140a81d70_value) == 0x28, "Struct_140a81d70_value layout");
static_assert(offsetof(Struct_140a81d70_value, comments) == 0x10, "comments");
}

extern "C" void std_string_assign_0d1b0(Struct_140a81d70_string* self, const char* src, unsigned long long n);  // 14010d1b0
extern "C" Struct_140a81d70_string* std_string_Reallocate_grow_by_append(Struct_140a81d70_string* self, unsigned long long growBy, long long unused, const char* text, size_t count);  // 140115830
extern "C" Struct_140a81d70_string* std_plus(Struct_140a81d70_string* out, const char* left, Struct_140a81d70_string* right);  // 140a78c20
extern "C" void Json_Value_assign(Opaque_140a81d70_value* self, Struct_140a81d70_value* other);  // 140a7cd50
extern "C" char Json_OurReader_addError(Opaque_140a81d70_reader* self, Struct_140a81d70_string* message, const Struct_140a81d70_token* token, long long extra);  // 140a7fca0
extern "C" int sscanf_956b0(const char* buffer, const char* format, ...);  // 140a956b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" __m128i DAT_141b5c0d0;  // { size 0, capacity 15 } of an empty std::string

namespace {

__forceinline void InitEmpty(Struct_140a81d70_string& s) {
    _mm_storeu_si128((__m128i*)&s.size, _mm_load_si128(&kInt4_0_0_f_0));
    s.buf[0] = 0;
}

__forceinline void FreeBuffer(Struct_140a81d70_string& s) {
    unsigned long long capacity = s.capacity;
    if (capacity < 16)
        return;
    unsigned long long bytes = capacity + 1;
    char* data = s.ptr;
    void* block = data;
    if (bytes >= 0x1000) {
        bytes += 0x27;
        block = ((void**)data)[-1];
        if ((unsigned long long)(data - (char*)block - 8) > 0x1F)
            _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(block, bytes);
}

__forceinline void AssignRange(Struct_140a81d70_string& s, const char* start, const char* end) {
    InitEmpty(s);
    if (start != end)
        std_string_assign_0d1b0(&s, start, end - start);
}

}  // namespace

extern "C" bool sub_140a81d70(Opaque_140a81d70_reader* self /* src: GUESS (high) */,
                              const Struct_140a81d70_token* token /* src: GUESS (high) */,
                              Opaque_140a81d70_value* decoded /* src: GUESS (high) */) {
    double value = 0.0;
    int length = (int)(intptr_t)token->end - (int)(intptr_t)token->start;
    Struct_140a81d70_string text;
    if (length < 0) {
        InitEmpty(text);
        std_string_assign_0d1b0(&text, "Unable to parse token length", 0x1C);
        char result = Json_OurReader_addError(self, &text, token, 0);
        FreeBuffer(text);
        return result != 0;
    }

    char format[] = "%lf";
    // the short buffer, the error text and the value temporary share one stack slot
    union {
        char buffer[33];
        Struct_140a81d70_string errorText;
        Struct_140a81d70_value number;
    } slot;

    int count;
    if (length <= 32) {
        long long n = length;
        memcpy(slot.buffer, token->start, n);
        slot.buffer[n] = 0;
        count = sscanf_956b0(slot.buffer, format, &value);
    } else {
        AssignRange(text, token->start, token->end);
        count = sscanf_956b0(text.Data(), format, &value);
        FreeBuffer(text);
    }

    if (count != 1) {
        static const char kSuffix[] = "' is not a number.";
        AssignRange(text, token->start, token->end);
        Struct_140a81d70_string* joined = std_plus(&slot.errorText, "'", &text);
        unsigned long long size = joined->size;
        if (joined->capacity - size < 0x12) {
            joined = std_string_Reallocate_grow_by_append(joined, 0x12, 0, kSuffix, 0x12);
        } else {
            joined->size = size + 0x12;
            char* dst = joined->Data() + size;
            memmove(dst, kSuffix, 0x12);
            dst[0x12] = 0;
        }
        Struct_140a81d70_string message = *joined;
        joined->size = 0;
        joined->capacity = 15;
        joined->buf[0] = 0;
        char result = Json_OurReader_addError(self, &message, token, 0);
        FreeBuffer(message);
        FreeBuffer(slot.errorText);
        InitEmpty(slot.errorText);
        FreeBuffer(text);
        return result != 0;
    }

    slot.number.type = 3;  // realValue
    slot.number.bits &= ~0x100u;
    slot.number.comments = nullptr;
    slot.number.start = 0;
    slot.number.limit = 0;
    slot.number.number = value;
    Json_Value_assign(decoded, &slot.number);
    return true;
}
