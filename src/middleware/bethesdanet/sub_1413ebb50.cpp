// name: bnet::Json::ReadArray_1413ebb50  // src: GUESS (confidence: high) (parses a JSON array field into a vector of 0x59A8-byte elements via an element callback)
// sub_1413ebb50: parses a JSON array field into a vector of 0x59A8-byte elements via an element callback
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" bool bnet_Logger_GoesToReport(unsigned int a1, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int a2);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* bnet_Mods_BundleInfo_ctor(char* a1);  // 141353c00
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonArray_f1f30(void* a1, char* a2, long long* a3);  // 1413f1f30
extern "C" void std_vector_0x59A8_Emplace_reallocate(__int64* a1, char* a2);  // 1413f6210
extern "C" __int64 std_vector_Reallocate_03a80(__int64* a1, __int64 a2);  // 141403a80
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
    char** a1,
    char* a2,
    void (*a3)(void*, char*, char*, char*),
    __int64* a4,
    bool a5,
    bool a6) {
    JsonArrayVec vec;
    unsigned int err = ReadJsonArray_f1f30(a1[1], a2, (long long*)&vec);
    bool res;
    if (err == 0) {
        void** end = vec.end;
        unsigned __int64 count = end - vec.begin;
        unsigned __int64 cap_bytes = a4[2] - a4[0];
        if (count > (unsigned __int64)((__int64)cap_bytes / 0x59A8)) {
            if (count > 0x2DAF83CAD1B09ULL) {
                std_vector_Xlen_04300();
            }
            std_vector_Reallocate_03a80(a4, count);
            end = vec.end;
        }
        for (void** it = vec.begin; it != end; ++it) {
            char* cur = (char*)a4[1];
            if ((char*)a4[2] != cur) {
                memset(cur, 0, 0x59A8);
                bnet_Mods_BundleInfo_ctor(cur);
                a4[1] += 0x59A8;
            } else {
                std_vector_0x59A8_Emplace_reallocate(a4, cur);
            }
            a3(*it, (char*)(a4[1] - 0x59A8), a1[2], a1[3]);
            if (*(long long*)a1[2] != 0) {
                res = false;
                return res;
            }
        }
        res = true;
    } else {
        if (err == 0x22) {
            if (!a6) {
                FixedText512_Format(a1[3], "%s: \"%s\" was null in JSON", a1[0], a2);
                *(long long*)a1[2] = 0x1000000010002LL;
                if (!bnet_Logger_IsMuted(g_bnet_ResultFromCoreError_int, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_ResultFromCoreError_int) <= 1) {
                        bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", a1[3] + 0x10);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_ResultFromCoreError_int)) {
                        bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", a1[3] + 0x10);
                    }
                }
            }
        } else {
            if (!a5) {
                FixedText512_Format(a1[3], "%s: \"%s\" not found in JSON", a1[0], a2);
                *(long long*)a1[2] = 0x1000000010001LL;
                if (!bnet_Logger_IsMuted(g_bnet_ResultFromCoreError_int, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_ResultFromCoreError_int) <= 1) {
                        bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", a1[0], a2);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_ResultFromCoreError_int)) {
                        bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", a1[0], a2);
                    }
                }
            }
        }
        res = false;
    }
    return res;
}
