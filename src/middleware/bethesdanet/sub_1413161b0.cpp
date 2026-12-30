// name: bnet::ParseCountry  // src: GUESS (confidence: high) (CountryStringToEnum (bnet FixedString upper-case + lower_bound lookup))
// sub_1413161b0: CountryStringToEnum (bnet FixedString upper-case + lower_bound lookup)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;
extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct CountryEntry {
    const char* name;
    unsigned int id;
    unsigned int pad;
};
}  // namespace

extern "C" int64_t DAT_143358040;
extern "C" CountryEntry DAT_143358048[];

struct Buf;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void FixedString_39_Append(Buf* self, const char* s, unsigned long long n);  // 141270740
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int cat);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int cat, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" int CompareStrings_8ec10(const char* a, const char* b);  // 14128ec10
extern "C" void Capitalize(char* text);  // 14128f090
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0

struct Buf {
    char* ptr;
    uint64_t len;
    char* begin;
    uint64_t cap;
    char local[48];

    __forceinline Buf(const char* s) {
        ptr = nullptr;
        begin = nullptr;
        cap = 0;
        local[0] = 0;
        len = 0;
        if (s) {
            unsigned long long n = bnet_StringLength(s);
            FixedString_39_Append(this, s, n);
        } else if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
                bnet_Logger_Log_bnet_BdkMemoryLogT(
                    (void*)3,
                    "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                    "Appending FixedString with nullptr");
            }
            if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                bnet_ReportLog_bdk_memory(
                    (void*)3,
                    "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                    "Appending FixedString with nullptr");
            }
        }
    }

    __forceinline ~Buf() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }

    __forceinline char* c_str() {
        return (begin != ptr) ? ptr : local;
    }
};

extern "C" unsigned int sub_1413161b0(const char* country /* src: GUESS (high) */) {
    unsigned int result = 0;
    Buf buf(country);

    Capitalize(buf.c_str());
    const char* key = buf.c_str();

    CountryEntry* base = DAT_143358048;
    CountryEntry* first = base;
    int64_t total = g_bnet_CountryCodeTable;
    int64_t count = (total << 4) >> 4;
    if (count > 0) {
        do {
            int64_t half = count >> 1;
            if (CompareStrings_8ec10(first[half].name, key) >= 0) {
                count = half;
            } else {
                first += half + 1;
                count += -1 - half;
            }
        } while (count > 0);
        total = g_bnet_CountryCodeTable;
    }

    if (first != base + total) {
        int cmp = CompareStrings_8ec10(key, first->name);
        total = g_bnet_CountryCodeTable;
        if (cmp < 0) {
            first = base + total;
        }
    }

    if (first == base + total || (result = first->id) == 0) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 3)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 3) {
                bnet_Log_BDK_Internal((void*)3, "CountryStringToEnum: Unknown Country: %s", country);
            }
            if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkInternal)) {
                bnet_ReportLog_bdk_internal((void*)3, "CountryStringToEnum: Unknown Country: %s", country);
            }
        }
    }

    return result;
}
