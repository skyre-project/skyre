// name: bnet::Json::ReadArray_14144df90  // src: GUESS (confidence: high) (parses a JSON array field into a vector of 0x5618-byte records)
// sub_14144df90: parses a JSON array field into a vector of 0x5618-byte records
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonArray_f1f30(void* json, char* name, long long* elements);  // 1413f1f30
extern "C" long long std_vector_0x5618_Reallocate(long long* a1, long long capacity);  // 141455c10
extern "C" void std_vector_Xlen_56480();  // 141456480

extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_Catalog_Bundle_ctor(void* a1);  // 1412a1310
extern "C" void std_vector_0x5618_Emplace_reallocate(long long* items, long long position);  // 1414508d0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct JsonVec {
    void** first;
    void** last;
    void** end;
    JsonVec() : first(nullptr), last(nullptr), end(nullptr) {}
    ~JsonVec() {
        if (first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(first);
    }
};
}  // namespace

extern "C" bool sub_14144df90(
    char** context /* src: GUESS (medium) */,
    char* a2,
    void (*a3)(void*, long long, char*, char*),
    long long* list /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool nullable /* src: GUESS (medium) */) {
    JsonVec vec;
    unsigned int err = ReadJsonArray_f1f30(context[1], a2, (long long*)&vec);
    bool res;
    if (!err) {
        void** end = vec.last;
        size_t count = end - vec.first;
        size_t cap = (list[2] - list[0]) / 0x5618;
        if (count > cap) {
            if (count > 0x2F9377972F1C8ULL)
                std_vector_Xlen_56480();
            std_vector_0x5618_Reallocate(list, count);
            end = vec.last;
        }
        for (void** it = vec.first; it != end; ++it) {
            long long cur = list[1];
            if (list[2] != cur) {
                memset((void*)cur, 0, 0x5618);
                bnet_Catalog_Bundle_ctor((void*)cur);
                list[1] += 0x5618;
            } else {
                std_vector_0x5618_Emplace_reallocate(list, cur);
            }
            a3(*it, list[1] - 0x5618, context[2], context[3]);
            if (*(long long*)context[2] != 0)
                goto fail;
        }
        res = true;
    } else {
        if (err == 0x22) {
            if (!nullable) {
                FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], a2);
                *(long long*)context[2] = 0x1000000010002LL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                        bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", context[3] + 0x10);
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                        bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", context[3] + 0x10);
                }
            }
        } else if (!optional) {
            FixedText512_Format(context[3], "%s: \"%s\" not found in JSON", context[0], a2);
            *(long long*)context[2] = 0x1000000010001LL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], a2);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], a2);
            }
        }
    fail:
        res = false;
    }
    return res;
}
