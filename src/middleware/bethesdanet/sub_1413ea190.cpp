// name: bnet::Json::ReadArray_1413ea190  // src: GUESS (confidence: high) (parses a JSON array field into a vector of 0xAC78-byte elements via a callback)
// sub_1413ea190: parses a JSON array field into a vector of 0xAC78-byte elements via a callback
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonArray_f1f30(void* json, char* name, long long* elements);  // 1413f1f30
extern "C" __int64 std_vector_0xAC78_Emplace_reallocate(__int64* a1, __int64 place);  // 1413f5260
extern "C" long long std_allocator_construct_0xAC78(void* a1, void* dest);  // 1413f9000
extern "C" char* std_vector_0xAC78_Reallocate(long long* allocator, long long capacity);  // 141403290
extern "C" __declspec(noreturn) void std_vector_Xlen_041e0();

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Vec24 {
    void** first;
    void** last;
    void** end;

    __forceinline Vec24() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~Vec24() {
        if (first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(first);
        }
    }
};
}

extern "C" bool sub_1413ea190(
    char** context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*a3)(void*, __int64, char*, char*),
    __int64* allocator /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool allowNull /* src: GUESS (medium) */) {
    Vec24 v;
    unsigned int err = ReadJsonArray_f1f30(context[1], path, (long long*)&v);
    bool res;
    if (err == 0) {
        void** end = v.last;
        size_t count = end - v.first;
        size_t cap = (allocator[2] - allocator[0]) / 0xAC78;
        if (count > cap) {
            if (count > 0x17BFCD886B3E1ULL) {
                std_vector_Xlen_041e0();
            }
            std_vector_0xAC78_Reallocate(allocator, count);
            end = v.last;
        }
        for (void** i = v.first; i != end; ++i) {
            __int64 cur = allocator[1];
            if (allocator[2] != cur) {
                std_allocator_construct_0xAC78(allocator, (void*)cur);
                allocator[1] += 0xAC78;
            } else {
                std_vector_0xAC78_Emplace_reallocate(allocator, cur);
            }
            a3(*i, allocator[1] - 0xAC78, context[2], context[3]);
            if (*(__int64*)context[2] != 0) {
                res = false;
                return res;
            }
        }
        res = true;
    } else {
        if (err == 0x22) {
            if (!allowNull) {
                FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], path);
                *(__int64*)context[2] = 0x1000000010002LL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                        bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", context[3] + 0x10);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", context[3] + 0x10);
                    }
                }
            }
        } else {
            if (!optional) {
                FixedText512_Format(context[3], "%s: \"%s\" not found in JSON", context[0], path);
                *(__int64*)context[2] = 0x1000000010001LL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                        bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
                    }
                }
            }
        }
        res = false;
    }
    return res;
}
