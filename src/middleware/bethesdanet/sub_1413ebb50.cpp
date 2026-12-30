// name: bnet::Json::ReadArray_1413ebb50  // src: GUESS (confidence: high) (parses a JSON array field into a vector of 0x59A8-byte elements via an element callback)
// sub_1413ebb50: parses a JSON array field into a vector of 0x59A8-byte elements via an element callback
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* bnet_Mods_BundleInfo_ctor(char* self);  // 141353c00
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonArray_f1f30(void* json, char* name, long long* elements);  // 1413f1f30
extern "C" void std_vector_0x59A8_Emplace_reallocate(__int64* vector, char* other);  // 1413f6210
extern "C" __int64 std_vector_Reallocate_03a80(__int64* self, __int64 capacity);  // 141403a80
extern "C" __declspec(noreturn) void std_vector_Xlen_04300();

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct JsonArrayVec {
    void** begin;
    void** end;
    void** cap;

    __forceinline JsonArrayVec() : begin(nullptr), end(nullptr), cap(nullptr) {}
    __forceinline ~JsonArrayVec() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
    }
};
}

extern "C" bool sub_1413ebb50(
    char** context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*a3)(void*, char*, char*, char*),
    __int64* vector /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool allowNull /* src: GUESS (medium) */) {
    JsonArrayVec vec;
    unsigned int err = ReadJsonArray_f1f30(context[1], path, (long long*)&vec);
    bool res;
    if (err == 0) {
        void** end = vec.end;
        unsigned __int64 count = end - vec.begin;
        unsigned __int64 cap_bytes = vector[2] - vector[0];
        if (count > (unsigned __int64)((__int64)cap_bytes / 0x59A8)) {
            if (count > 0x2DAF83CAD1B09ULL) {
                std_vector_Xlen_04300();
            }
            std_vector_Reallocate_03a80(vector, count);
            end = vec.end;
        }
        for (void** it = vec.begin; it != end; ++it) {
            char* cur = (char*)vector[1];
            if ((char*)vector[2] != cur) {
                memset(cur, 0, 0x59A8);
                bnet_Mods_BundleInfo_ctor(cur);
                vector[1] += 0x59A8;
            } else {
                std_vector_0x59A8_Emplace_reallocate(vector, cur);
            }
            a3(*it, (char*)(vector[1] - 0x59A8), context[2], context[3]);
            if (*(long long*)context[2] != 0) {
                res = false;
                return res;
            }
        }
        res = true;
    } else {
        if (err == 0x22) {
            if (!allowNull) {
                FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], path);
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
                FixedText512_Format(context[3], "%s: \"%s\" not found in JSON", context[0], path);
                *(long long*)context[2] = 0x1000000010001LL;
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
