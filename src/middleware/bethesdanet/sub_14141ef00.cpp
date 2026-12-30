// name: bnet::WebSocket::FillConnectHeaders  // src: GUESS (confidence: high) (populates BNet HTTP request headers into an 8-slot fixed header list)
// sub_14141ef00: populates BNet HTTP request headers into an 8-slot fixed header list
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

struct WFixed {
    void* data;
    uint64_t size;
    uint64_t capacity;
    uint64_t pad18;
    uint16_t pad20;
    char storage[0x148 - 0x22];
};

namespace {
struct HeaderEntry {
    const unsigned short* key;
    uint64_t keyLen;
    WFixed value;
};

struct HeaderList {
    uint64_t count;
    HeaderEntry entries[8];
};
}  // namespace

extern "C" void* MakeAgentString(void* outText);  // 14141c5b0
extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" unsigned long long bnet_StringLength(const void* s);  // 14128eb90
extern "C" void bnet_GetLanguageTag_Thunk();  // 14128f360
extern "C" char* sub_1412fc600(char* a);
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" char* sub_1412fc970(char* a);
extern "C" unsigned int bnet_LibrarySettings_GetPlatform(char* a);  // 1412fc9a0
extern "C" unsigned int sub_141305310(char* self);
extern "C" unsigned int bnet_UserHandle_GetLanguage(char* self);  // 141305530
extern "C" char* sub_141305600(char* a);
extern "C" char* bnet_GetCountryCode(unsigned int country);  // 141317430
extern "C" void* FixedStringW_FixedStringW_Copy_1d140(void* self, void* source);  // 14141d140
extern "C" void* FixedStringW_FixedStringW_FromChar(void* self, void* a2);  // 14141d1f0
extern "C" void std_vector_dtor_1d710(long long* self);  // 14141d710
extern "C" unsigned long long FixedStringW_AssignFromChar(WFixed* self, void* text, unsigned long long length);  // 14141ffa0
extern "C" unsigned long long bnet_HeaderArray_Add(unsigned long long* table, unsigned long long* source);  // 141420e60
extern "C" const char* bnet_GetShortPlatformName(int platform);  // 14146ed40

extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" HeaderList* sub_14141ef00(HeaderList* a1, char* user /* src: GUESS (medium) */) {
    a1->count = 0;

    {
        WFixed tmpAgent;
        void* agentStr = MakeAgentString(&tmpAgent);

        HeaderEntry entry;
        entry.key = reinterpret_cast<const unsigned short*>(L"x-bnet-agent");
        entry.keyLen = wcslen16(entry.key);
        FixedStringW_FixedStringW_Copy_1d140(&entry.value, agentStr);

        uint64_t nextIdx = a1->count + 1;
        if (nextIdx <= 8) {
            HeaderEntry* dst = &a1->entries[nextIdx - 1];
            dst->key = entry.key;
            dst->keyLen = entry.keyLen;
            FixedStringW_FixedStringW_Copy_1d140(&dst->value, &entry.value);
            ++a1->count;
        }

        void (*freeFn)(void*) = g_bnet_ModDetails_dtor_ptr;
        if (entry.value.data) {
            if (g_bnet_ModDetails_dtor_pItem && freeFn) {
                freeFn(entry.value.data);
                freeFn = g_bnet_ModDetails_dtor_ptr;
            }
            entry.value.data = nullptr;
            entry.value.size = 0;
            entry.value.capacity = 0;
        }
        if (tmpAgent.data && g_bnet_ModDetails_dtor_pItem && freeFn) {
            freeFn(tmpAgent.data);
        }
    }

    {
        void* ctx = bnet_GetLibrarySettings();
        char* keyStr = sub_1412fc600(static_cast<char*>(ctx));

        HeaderEntry entry;
        entry.key = reinterpret_cast<const unsigned short*>(L"x-bnet-key");
        entry.keyLen = wcslen16(entry.key);
        entry.value.data = nullptr;
        entry.value.capacity = 0;
        entry.value.pad18 = 0;
        entry.value.pad20 = 0;
        entry.value.size = 0;

        unsigned long long len = bnet_StringLength(keyStr);
        FixedStringW_AssignFromChar(&entry.value, keyStr, len + 1);

        uint64_t nextIdx = a1->count + 1;
        if (nextIdx <= 8) {
            HeaderEntry* dst = &a1->entries[nextIdx - 1];
            dst->key = entry.key;
            dst->keyLen = entry.keyLen;
            FixedStringW_FixedStringW_Copy_1d140(&dst->value, &entry.value);
            ++a1->count;
        }
        if (entry.value.data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(entry.value.data);
        }
    }

    {
        char* tokenStr = sub_141305600(user);

        HeaderEntry entry;
        entry.key = reinterpret_cast<const unsigned short*>(L"x-session-token");
        entry.keyLen = wcslen16(entry.key);
        entry.value.data = nullptr;
        entry.value.capacity = 0;
        entry.value.pad18 = 0;
        entry.value.pad20 = 0;
        entry.value.size = 0;

        unsigned long long len = bnet_StringLength(tokenStr);
        FixedStringW_AssignFromChar(&entry.value, tokenStr, len + 1);

        uint64_t nextIdx = a1->count + 1;
        if (nextIdx <= 8) {
            HeaderEntry* dst = &a1->entries[nextIdx - 1];
            dst->key = entry.key;
            dst->keyLen = entry.keyLen;
            FixedStringW_FixedStringW_Copy_1d140(&dst->value, &entry.value);
            ++a1->count;
        }
        if (entry.value.data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(entry.value.data);
        }
    }

    {
        unsigned int countryCode = sub_141305310(user);
        char* countryStr = bnet_GetCountryCode(countryCode);

        HeaderEntry entry;
        entry.key = reinterpret_cast<const unsigned short*>(L"x-country");
        entry.keyLen = wcslen16(entry.key);
        entry.value.data = nullptr;
        entry.value.capacity = 0;
        entry.value.pad18 = 0;
        entry.value.pad20 = 0;
        entry.value.size = 0;

        unsigned long long len = bnet_StringLength(countryStr);
        FixedStringW_AssignFromChar(&entry.value, countryStr, len + 1);

        uint64_t nextIdx = a1->count + 1;
        if (nextIdx <= 8) {
            HeaderEntry* dst = &a1->entries[nextIdx - 1];
            dst->key = entry.key;
            dst->keyLen = entry.keyLen;
            FixedStringW_FixedStringW_Copy_1d140(&dst->value, &entry.value);
            ++a1->count;
        }
        if (entry.value.data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(entry.value.data);
        }
    }

    {
        unsigned int langCode = bnet_UserHandle_GetLanguage(user);
        void* langStr = reinterpret_cast<void* (*)(unsigned int)>(bnet_GetLanguageTag_Thunk)(langCode);

        HeaderEntry entry;
        entry.key = reinterpret_cast<const unsigned short*>(L"x-language");
        entry.keyLen = wcslen16(entry.key);
        FixedStringW_FixedStringW_FromChar(&entry.value, langStr);
        bnet_HeaderArray_Add(reinterpret_cast<unsigned long long*>(a1), reinterpret_cast<unsigned long long*>(&entry));
        std_vector_dtor_1d710(reinterpret_cast<long long*>(&entry.value));
    }

    {
        void* ctx = bnet_GetLibrarySettings();
        char* prodStr = sub_1412fc970(static_cast<char*>(ctx));

        HeaderEntry entry;
        entry.key = reinterpret_cast<const unsigned short*>(L"x-product");
        entry.keyLen = wcslen16(entry.key);
        FixedStringW_FixedStringW_FromChar(&entry.value, prodStr);
        bnet_HeaderArray_Add(reinterpret_cast<unsigned long long*>(a1), reinterpret_cast<unsigned long long*>(&entry));
        std_vector_dtor_1d710(reinterpret_cast<long long*>(&entry.value));
    }

    {
        void* ctx = bnet_GetLibrarySettings();
        unsigned int platCode = bnet_LibrarySettings_GetPlatform(static_cast<char*>(ctx));
        const char* platStr = bnet_GetShortPlatformName(platCode);

        HeaderEntry entry;
        entry.key = reinterpret_cast<const unsigned short*>(L"x-platform");
        entry.keyLen = wcslen16(entry.key);
        FixedStringW_FixedStringW_FromChar(&entry.value, const_cast<char*>(platStr));
        bnet_HeaderArray_Add(reinterpret_cast<unsigned long long*>(a1), reinterpret_cast<unsigned long long*>(&entry));
        std_vector_dtor_1d710(reinterpret_cast<long long*>(&entry.value));
    }

    return a1;
}
