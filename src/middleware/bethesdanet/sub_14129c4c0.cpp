// name: BSPlatform::CategoryEntry::ParseJson  // src: GUESS (confidence: high) (parses "DisplayOrder" (uint) and "Label" (BSFixedString) from a JSON string)
// sub_14129c4c0: parses "DisplayOrder" (uint) and "Label" (BSFixedString) from a JSON string
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129c4c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129c4c0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char label[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char displayOrder[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14129c4c0_a1) == 0x20, "Struct_14129c4c0_a1 layout");
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char* Json_Reader_ctor(char* self);  // 140a7b6b0
extern "C" unsigned long long* Json_Value_ctor_7bad0(unsigned long long* valueOut, unsigned long long* other);  // 140a7bad0
extern "C" void* Json_Value_ctor_7be50(void* self, int type);  // 140a7be50
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" unsigned long long* Json_Value_at_7d8b0(void* self, const char* key);  // 140a7d8b0
extern "C" unsigned int Json_Value_asInt(void* self);  // 140a808b0
extern "C" char Json_Value_isInt(char* self);  // 140a870d0
extern "C" bool Json_Value_isNull(char* a);  // 140a876a0
extern "C" bool Json_Value_isObject(char* a);  // 140a87700
extern "C" char Json_Reader_parse_88c20(char* self, unsigned long long* a2, void* root, bool collectComments);  // 140a88c20
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" float BSFixedString_Release(void* self) noexcept;  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" __int64 Json_Reader_dtor_821a0(__int64* a1) noexcept;  // 1412821a0
extern "C" unsigned char BSPlatform_Translations_TranslateToString(char* translations, __m128i* a2);  // 1412ed0d0
extern "C" void operator_delete_sized(void* ptr, size_t size) noexcept;  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" __m128i DAT_141b5c0d0;

namespace {

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t res;

    __forceinline StdString() noexcept {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&size), _mm_load_si128(&kInt4_0_0_f_0));
        buf[0] = 0;
    }

    __forceinline StdString(const char* s) {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&size), _mm_load_si128(&kInt4_0_0_f_0));
        buf[0] = 0;
        size_t len = -1;
        do {
            ++len;
        } while (s[len] != '\0');
        std_string_assign_0d1b0(reinterpret_cast<long long*>(this), s, len);
    }

    __forceinline ~StdString() noexcept {
        if (res >= 0x10) {
            size_t deallocSize = res + 1;
            char* p = ptr;
            char* orig = p;
            if (deallocSize >= 0x1000) {
                deallocSize += 0x27;
                p = *reinterpret_cast<char**>(p - 8);
                if (static_cast<uintptr_t>(orig - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, deallocSize);
        }
    }

    __forceinline const char* c_str() const noexcept {
        const char* p = buf;
        if (res >= 0x10) {
            p = ptr;
        }
        return p;
    }
};

struct JsonValue {
    uint64_t data[5];

    __forceinline explicit JsonValue(int type) {
        Json_Value_ctor_7be50(this, type);
    }

    __forceinline explicit JsonValue(unsigned long long* other) {
        Json_Value_ctor_7bad0(reinterpret_cast<unsigned long long*>(this), other);
    }

    __forceinline ~JsonValue() noexcept {
        Json_Value_dtor(reinterpret_cast<char*>(this));
    }
};

struct JsonReader {
    __int64 data[27];

    __forceinline JsonReader() {
        Json_Reader_ctor(reinterpret_cast<char*>(this));
    }

    __forceinline ~JsonReader() noexcept {
        Json_Reader_dtor_821a0(data);
    }
};

struct BSFixedString {
    char* data;

    __forceinline explicit BSFixedString(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }

    __forceinline ~BSFixedString() noexcept {
        BSFixedString_Release(this);
    }
};

}  // namespace

extern "C" void sub_14129c4c0(Struct_14129c4c0_a1* self /* src: GUESS (medium) */, const char* jsonText /* src: GUESS (medium) */) {
    if (!jsonText) {
        return;
    }

    size_t len = -1;
    do {
        ++len;
    } while (jsonText[len] != '\0');

    if (!len) {
        return;
    }

    JsonValue root(0);
    JsonReader reader;

    bool parsed;
    {
        StdString doc(jsonText);
        parsed = Json_Reader_parse_88c20(
                     reinterpret_cast<char*>(&reader),
                     reinterpret_cast<unsigned long long*>(&doc),
                     &root,
                     true) != 0;
    }

    if (parsed) {
        JsonValue displayOrder(Json_Value_at_7d8b0(&root, "DisplayOrder"));
        if (!Json_Value_isNull(reinterpret_cast<char*>(&displayOrder)) &&
            Json_Value_isInt(reinterpret_cast<char*>(&displayOrder))) {
            *(unsigned int*)&self->displayOrder = Json_Value_asInt(&displayOrder);
        }

        JsonValue label(Json_Value_at_7d8b0(&root, "Label"));
        if (!Json_Value_isNull(reinterpret_cast<char*>(&label)) &&
            Json_Value_isObject(reinterpret_cast<char*>(&label)) == 1) {
            StdString labelStr;
            if (BSPlatform_Translations_TranslateToString(reinterpret_cast<char*>(&label), reinterpret_cast<__m128i*>(&labelStr))) {
                BSFixedString fixedLabel(labelStr.c_str());
                BSFixedString_assign_b11e0(reinterpret_cast<char**>((char*)&self->label), &fixedLabel.data);
            }
        }
    }
}
