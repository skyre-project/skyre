// name: bnet::Json::ReadArray_14144e260  // src: GUESS (confidence: high) (parse JSON array of 0x1598-byte elements with error reporting)
// sub_14144e260: parse JSON array of 0x1598-byte elements with error reporting
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonArray_f1f30(void* json, char* name, long long* elements);  // 1413f1f30
extern "C" void* bnet_Catalog_ItemDetails_ctor(void* record);  // 141443200
extern "C" long long std_vector_Emplace_reallocate_50fd0(long long* self, long long place);  // 141450fd0
extern "C" __int64 std_vector_Reallocate_56070(__int64* self, __int64 capacity);  // 141456070
extern "C" __declspec(noreturn) void std_vector_Xlen_56520();

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct VecTemp {
    void** first;
    void** last;
    void** end;

    __forceinline VecTemp() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~VecTemp() {
        if (first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(first);
        }
    }
};
}

extern "C" bool sub_14144e260(
    char** context /* src: GUESS (medium) */,
    char* a2,
    void (*a3)(void*, long long, char*, char*, int),
    long long* list /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool nullable /* src: GUESS (medium) */,
    int a7) {
    VecTemp v;
    unsigned int err = ReadJsonArray_f1f30(context[1], a2, (long long*)&v);
    if (!err) {
        void** end = v.last;
        uint64_t count = end - v.first;
        if (count > (uint64_t)((list[2] - list[0]) / 0x1598LL)) {
            if (count > 0xBDAF3C6349B99ULL) {
                std_vector_Xlen_56520();
            }
            std_vector_Reallocate_56070(list, count);
            end = v.last;
        }
        for (void** i = v.first; i != end; ++i) {
            long long cur = list[1];
            if (list[2] == cur) {
                std_vector_Emplace_reallocate_50fd0(list, cur);
            } else {
                memset((void*)cur, 0, 0x1598);
                bnet_Catalog_ItemDetails_ctor((void*)cur);
                list[1] += 0x1598LL;
            }
            a3(*i, list[1] - 0x1598LL, context[2], context[3], a7);
            if (*(long long*)context[2] != 0) {
                return false;
            }
        }
        return true;
    }

    if (err == 0x22) {
        if (!nullable) {
            FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], a2);
            *(long long*)context[2] = 0x1000000010002LL;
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
            FixedText512_Format(context[3], "%s: \"%s\" not found in JSON", context[0], a2);
            *(long long*)context[2] = 0x1000000010001LL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], a2);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], a2);
                }
            }
        }
    }
    return false;
}
