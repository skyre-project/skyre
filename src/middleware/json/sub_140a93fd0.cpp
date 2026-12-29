// name: Json::FastWriter::writeValue  // src: FO4_PDB (?writeValue@FastWriter@Json@@AEAAXAEBVValue@2@@Z; matching code,  0x140a93fd0)
// sub_140a93fd0: appends the JSON text of one Json::Value to the writer's document. Scalars are written as text, arrays and
// objects recursively with their brackets, commas, and quoted member names.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// The MSVC std::string layout used by the document and the temporaries; src: SHAPE (MSVC std::string, 0x20 bytes)
struct Struct_140a93fd0_string {
    union {
        char local[0x10];
        char* heap;
    } buf;                              // 00
    size_t size;                        // 10
    size_t capacity;                    // 18
};
static_assert(sizeof(Struct_140a93fd0_string) == 0x20, "Struct_140a93fd0_string layout");

// The writer: its output string and the two option bytes; src: SHAPE (Json::FastWriter view, field names GUESS)
struct Struct_140a93fd0_writer {
    unsigned char _pad_0[0x8];
    Struct_140a93fd0_string document;        // 08  // src: GUESS (confidence: high) (the output string, document_)
    unsigned char yamlCompatibilityEnabled;  // 28  // src: GUESS (confidence: medium) (yaml-style ": " separator)
    unsigned char dropNullPlaceholders;      // 29  // src: GUESS (confidence: medium) (writes nothing for null)
    unsigned char _pad_2A[0x6];
};
static_assert(offsetof(Struct_140a93fd0_writer, document) == 0x08, "document offset");
static_assert(offsetof(Struct_140a93fd0_writer, yamlCompatibilityEnabled) == 0x28, "yaml offset");
static_assert(offsetof(Struct_140a93fd0_writer, dropNullPlaceholders) == 0x29, "drop offset");
static_assert(sizeof(Struct_140a93fd0_writer) == 0x30, "Struct_140a93fd0_writer layout");

// The value: only its type byte is read here; src: SHAPE (Json::Value view)
struct Struct_140a93fd0_value {
    unsigned char _pad_0[0x8];
    signed char type;  // 08  0 null, 1 int, 2 uint, 3 real, 4 string, 5 bool, 6 array, 7 object
};
static_assert(offsetof(Struct_140a93fd0_value, type) == 0x08, "type offset");

// The member names of an object, a std::vector of strings; src: SHAPE (std::vector view)
struct Struct_140a93fd0_names {
    Struct_140a93fd0_string* begin;     // 00
    Struct_140a93fd0_string* end;       // 08
    Struct_140a93fd0_string* capEnd;    // 10
};
static_assert(sizeof(Struct_140a93fd0_names) == 0x18, "Struct_140a93fd0_names layout");
}  // namespace

extern "C" void* std_string_add_char(void* p, unsigned char c);  // 140113fe0
extern "C" void* std_string_append_14530(void* s, const char* p, unsigned long long n);  // 140114530
extern "C" void* std_string_Reallocate_grow_by(void* s, unsigned long long extraSize, long long a3, char character);  // 140115710
extern "C" void* std_string_Reallocate_grow_by_append(void* s, unsigned long long extraSize, long long a3, const void* text, unsigned long long size);  // 140115830
extern "C" void* std_string_assign_0d1b0(void* s, const char* src, unsigned long long n);  // 14010d1b0
extern "C" void DestroyStringRange(void* first, void* last, void* alloc);  // 14010ea70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// the copy the null case uses; src: CRT_LIB (memmove, called with dst, src, count)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" void* Json_Value_at_7d920(void* value, int index);  // 140a7d920
extern "C" char Json_Value_asBool(void* value);  // 140a80060
extern "C" const char* Json_Value_asCString(void* value);  // 140a801c0
extern "C" double Json_Value_asDouble(void* value);  // 140a802e0
extern "C" long long Json_Value_asInt64(void* value);  // 140a805c0
extern "C" unsigned long long Json_Value_asUInt64(void* value);  // 140a80e40
extern "C" void* Json_Value_find(void* value, const char* key, const char* end);  // 140a844e0
extern "C" void Json_Value_getMemberNames(void* value, Struct_140a93fd0_names* names);  // 140a85cf0
extern "C" unsigned int Json_Value_size(void* value);  // 140a8ef90
extern "C" Struct_140a93fd0_string* Json_valueToQuotedString(Struct_140a93fd0_string* temp, const char* text);  // 140a8ff20
extern "C" Struct_140a93fd0_string* EscapeJsonString(Struct_140a93fd0_string* temp, const char* p, unsigned int n);  // 140a907f0
extern "C" Struct_140a93fd0_string* Json_valueToString_91120(Struct_140a93fd0_string* temp, double value);  // 140a91120
extern "C" Struct_140a93fd0_string* Json_valueToString_91220(Struct_140a93fd0_string* temp, long long value);  // 140a91220
extern "C" Struct_140a93fd0_string* Json_valueToString_91320(Struct_140a93fd0_string* temp, unsigned long long value);  // 140a91320
extern "C" void sub_140a93fd0(void* writerPtr, void* valuePtr);
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" const char DAT_1419b67d0[];  // "null"
extern "C" const char DAT_141836cb0[];  // "false"
extern "C" const char DAT_141836cb8[];  // "true"
extern "C" const char DAT_141b5b0e0[];  // ":"
extern "C" const char DAT_141b584c0[];  // ": "
extern "C" void* DAT_14325a7f0;  // the null value

namespace {

__forceinline char* DataOf(Struct_140a93fd0_string* s) {
    return s->capacity >= 0x10 ? s->buf.heap : s->buf.local;
}

__forceinline size_t CStrLen(const char* s) {
    size_t n = 0;
    while (s[n])
        ++n;
    return n;
}

// Frees the heap block of a string, if it has one; src: GUESS (confidence: high) (the std::string destructor)
__forceinline void FreeString(Struct_140a93fd0_string* s) {
    size_t capacity = s->capacity;
    if (capacity < 0x10)
        return;
    unsigned long long bytes = capacity + 1;
    char* data = s->buf.heap;
    char* block = data;
    if (bytes >= 0x1000) {
        bytes += 0x27;
        block = *(char**)(data - 8);
        if ((size_t)(data - block - 8) > 0x1f)
            _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(block, bytes);
}

__forceinline void AppendText(Struct_140a93fd0_writer* w, const char* text, size_t n) {
    std_string_append_14530(&w->document, text, n);
}

// The inline push_back of a bracket: grows through the helper when full, else writes the byte and a terminator.
__forceinline void AppendBracket(Struct_140a93fd0_string* doc, char c) {
    size_t len = doc->size;
    size_t capacity = doc->capacity;
    if (len >= capacity) {
        std_string_Reallocate_grow_by(doc, 1, 0, c);
        return;
    }
    doc->size = len + 1;
    char* data = capacity >= 0x10 ? doc->buf.heap : doc->buf.local;
    *(unsigned short*)(data + len) = (unsigned short)(unsigned char)c;
}

// Appends the text a valueToString helper returned, then frees the local temporary.
__forceinline void AppendTemp(Struct_140a93fd0_writer* w, Struct_140a93fd0_string* result, Struct_140a93fd0_string* temp) {
    AppendText(w, DataOf(result), result->size);
    FreeString(temp);
}
}  // namespace

extern "C" void sub_140a93fd0(void* writerPtr /* src: GUESS (high) */, void* valuePtr /* src: GUESS (high) */) {
    Struct_140a93fd0_writer* writer = static_cast<Struct_140a93fd0_writer*>(writerPtr);
    Struct_140a93fd0_value* value = static_cast<Struct_140a93fd0_value*>(valuePtr);

    switch (value->type) {
    case 0: {  // null
        if (writer->dropNullPlaceholders)
            break;
        Struct_140a93fd0_string* doc = &writer->document;
        size_t len = doc->size;
        size_t capacity = doc->capacity;
        if (capacity - len < 4) {
            std_string_Reallocate_grow_by_append(doc, 4, 0, str_null, 4);
        } else {
            doc->size = len + 4;
            char* data = (capacity >= 0x10 ? doc->buf.heap : doc->buf.local) + len;
            crt_memmove(data, str_null, 4);
            data[4] = 0;
        }
        break;
    }
    case 1: {  // int
        long long number = Json_Value_asInt64(value);
        Struct_140a93fd0_string temp;
        AppendTemp(writer, Json_valueToString_91220(&temp, number), &temp);
        break;
    }
    case 2: {  // uint
        unsigned long long number = Json_Value_asUInt64(value);
        Struct_140a93fd0_string temp;
        AppendTemp(writer, Json_valueToString_91320(&temp, number), &temp);
        break;
    }
    case 3: {  // real
        double number = Json_Value_asDouble(value);
        Struct_140a93fd0_string temp;
        AppendTemp(writer, Json_valueToString_91120(&temp, number), &temp);
        break;
    }
    case 4: {  // string
        const char* text = Json_Value_asCString(value);
        Struct_140a93fd0_string temp;
        AppendTemp(writer, Json_valueToQuotedString(&temp, text), &temp);
        break;
    }
    case 5: {  // bool
        const char* text = Json_Value_asBool(value) ? str_true : str_false;
        Struct_140a93fd0_string temp;
        temp.size = 0;
        temp.capacity = 0x0F;
        temp.buf.local[0] = 0;
        std_string_assign_0d1b0(&temp, text, CStrLen(text));
        AppendTemp(writer, &temp, &temp);
        break;
    }
    case 6: {  // array
        std_string_add_char(&writer->document, '[');
        int count = static_cast<int>(Json_Value_size(value));
        for (int i = 0; i < count; ++i) {
            if (i > 0)
                std_string_add_char(&writer->document, ',');
            sub_140a93fd0(writer, Json_Value_at_7d920(value, i));
        }
        AppendBracket(&writer->document, ']');
        break;
    }
    case 7: {  // object
        Struct_140a93fd0_names names;
        Json_Value_getMemberNames(value, &names);
        std_string_add_char(&writer->document, '{');
        Struct_140a93fd0_string* first = names.begin;
        Struct_140a93fd0_string* last = names.end;
        for (Struct_140a93fd0_string* name = first; name != last; ++name) {
            if (name != first)
                std_string_add_char(&writer->document, ',');
            Struct_140a93fd0_string quoted;
            Struct_140a93fd0_string* result = EscapeJsonString(&quoted, DataOf(name), static_cast<unsigned int>(name->size));
            AppendText(writer, DataOf(result), result->size);
            FreeString(&quoted);

            const char* separator = writer->yamlCompatibilityEnabled ? str_ColonSpace : DAT_141b5b0e0;
            AppendText(writer, separator, CStrLen(separator));

            const char* keyBegin = DataOf(name);
            const char* keyEnd = keyBegin + name->size;
            void* child = Json_Value_find(value, keyBegin, keyEnd);
            if (!child)
                child = Json_Value_nullRef;
            sub_140a93fd0(writer, child);
        }
        AppendBracket(&writer->document, '}');
        if (first) {
            DestroyStringRange(first, last, &names);
            unsigned long long bytes = (unsigned long long)((char*)names.capEnd - (char*)first) & ~0x1FULL;
            char* block = (char*)first;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                block = *(char**)((char*)first - 8);
                if ((size_t)((char*)first - block - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(block, bytes);
        }
        break;
    }
    default:
        break;
    }
}
