// name: BSPlatform::Translations::TranslateToString  // src: GUESS (confidence: medium) (resolve lpDefault against a name table, build a string via sub_140a7dbb0, copy the result into a2 (16-byte SSO copy), return success)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ed0d0: resolve lpDefault against a name table, build a string via sub_140a7dbb0, copy the result into a2 (16-byte SSO copy), return success.
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" char* DAT_1420779f0;
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1433563a0[];
extern "C" char DAT_143356568[];

extern "C" void std_string_Tidy_deallocate_0d0f0(char* s);  // 14010d0f0
extern "C" unsigned long long* Json_Value_ctor_7bad0(unsigned long long* param_1, unsigned long long* other);  // 140a7bad0
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" long long Json_Value_at_CStringConst(long long self, const char* key);  // 140a7dbb0
extern "C" long long* Json_Value_asString(char* self, long long* result);  // 140a80c60
extern "C" bool Json_Value_isNull(char* a);  // 140a876a0
extern "C" bool Json_Value_isString(char* a);  // 140a87720
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c

namespace {
struct StrGuard {
    unsigned long long* p;
    StrGuard(unsigned long long* q) : p(q) {}
    ~StrGuard() { Json_Value_dtor((char*)p); }
};

struct TempStr {
    unsigned long long buf[3];
    unsigned long long cap;
};
}

extern "C" unsigned char sub_1412ed0d0(long long translations /* src: GUESS (medium) */, __m128i* object /* src: GUESS (low) */) {
    TempStr tmp;
    unsigned long long v17[5];
    const char* v4 = sLanguage_General;
    int index = 0;
    const char** cursor = (const char**)g_BSPlatform_LanguageTable;
    const char* v7 = str_Empty_19;
    void* languageKey;
    for (;;) {
        const char* v8 = str_Empty_19;
        if (*cursor)
            v8 = *cursor;
        if (!_stricmp(v4, v8)) {
            languageKey = g_BSPlatform_LanguageTable[3 * index];
            break;
        }
        ++index;
        cursor += 3;
        if ((char*)cursor >= g_BSPlatform_Translations) {
            languageKey = g_BSPlatform_LanguageTable[0];
            break;
        }
    }
    if (languageKey)
        v7 = (const char*)languageKey;
    long long v10 = Json_Value_at_CStringConst(translations, v7);
    Json_Value_ctor_7bad0(v17, (unsigned long long*)v10);
    StrGuard g(v17);
    unsigned char result;
    if (Json_Value_isNull((char*)v17) || !Json_Value_isString((char*)v17)) {
        result = 0;
    } else {
        unsigned long long* translatedText = (unsigned long long*)Json_Value_asString((char*)v17, (long long*)&tmp);
        if ((void*)object != (void*)translatedText) {
            std_string_Tidy_deallocate_0d0f0((char*)object);
            _mm_storeu_si128(object, _mm_loadu_si128((__m128i*)translatedText));
            _mm_storeu_si128(object + 1, _mm_loadu_si128((__m128i*)(translatedText + 2)));
            translatedText[2] = 0;
            translatedText[3] = 0xF;
            *(char*)translatedText = 0;
        }
        if (tmp.cap >= 0x10) {
            size_t sz = tmp.cap + 1;
            unsigned long long v12 = tmp.buf[0];
            if (sz >= 0x1000) {
                sz += 0x27;
                unsigned long long raw = *(unsigned long long*)(v12 - 8);
                if ((unsigned long long)(v12 - raw - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                v12 = raw;
            }
            operator_delete_sized((void*)v12, sz);
        }
        result = 1;
    }
    return result;
}
