// name: bnet::Json::ReadArray_1413eb890  // src: GUESS (confidence: high) (parses a JSON array into a vector of 0xCF8-byte elements via a callback)
// sub_1413eb890: parses a JSON array into a vector of 0xCF8-byte elements via a callback
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonArray_f1f30(void* json, char* name, long long* elements);  // 1413f1f30
extern "C" long long std_vector_Emplace_reallocate_f6010(long long* self, long long place);  // 1413f6010
extern "C" __int64 std_vector_Reallocate_038f0(__int64* self, __int64 capacity);  // 1414038f0
extern "C" void std_vector_Xlen_042c0();  // 1414042c0

extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" void std_allocator_traits_construct(__int64* a1, __int64 self);  // 1413f9300

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Vec {
    uint64_t* first;
    uint64_t* last;
    uint64_t* end;

    __forceinline Vec() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~Vec() {
        if (first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(first);
        }
    }
};
}

extern "C" bool sub_1413eb890(
    char** context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*convertItem /* src: GUESS (low) */)(uint64_t, __int64, char*, char*),
    __int64* items /* src: GUESS (medium) */,
    bool mayBeMissing /* src: GUESS (low) */,
    bool mayBeNull /* src: GUESS (low) */) {
    Vec v;
    bool result;
    unsigned int err = ReadJsonArray_f1f30(context[1], path, reinterpret_cast<long long*>(&v));
    if (err == 0) {
        uint64_t* last = v.last;
        uint64_t count = last - v.first;
        __int64 cap_bytes = items[2] - items[0];
        if (count > static_cast<uint64_t>(cap_bytes / 0xCF8)) {
            if (count > 0x13BD60D9232954ULL) {
                std_vector_Xlen_042c0();
            }
            std_vector_Reallocate_038f0(items, count);
            last = v.last;
        }
        for (uint64_t* i = v.first; i != last; ++i) {
            __int64 cur = items[1];
            if (items[2] == cur) {
                std_vector_Emplace_reallocate_f6010(items, cur);
            } else {
                std_allocator_traits_construct(items, cur);
                items[1] += 0xCF8;
            }
            convertItem(*i, items[1] - 0xCF8, context[2], context[3]);
            if (*reinterpret_cast<uint64_t*>(context[2]) != 0) {
                result = false;
                return result;
            }
        }
        result = true;
    } else {
        if (err == 0x22) {
            if (!mayBeNull) {
                FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], path);
                *reinterpret_cast<uint64_t*>(context[2]) = 0x1000000010002ULL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                        bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s", context[3] + 0x10);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s", context[3] + 0x10);
                    }
                }
            }
        } else {
            if (!mayBeMissing) {
                FixedText512_Format(context[3], "%s: \"%s\" not found in JSON", context[0], path);
                *reinterpret_cast<uint64_t*>(context[2]) = 0x1000000010001ULL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                        bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context[0], path);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context[0], path);
                    }
                }
            }
        }
        result = false;
    }
    return result;
}
