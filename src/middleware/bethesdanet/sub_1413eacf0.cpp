// name: bnet::Json::ReadArray_1413eacf0  // src: GUESS (confidence: high) (parses a JSON array into a vector of 0x158-byte elements via an element callback)
// sub_1413eacf0: parses a JSON array into a vector of 0x158-byte elements via an element callback
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonArray_f1f30(void* a1, char* a2, long long* a3);  // 1413f1f30
extern "C" long long std_vector_0x158_Reallocate(char** a1, long long a2);  // 1414035c0
extern "C" void std_vector_Xlen_04260();  // 141404260

extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void sub_1413f9120(char** a1, char* a2);
extern "C" void std_vector_0x158_Emplace_reallocate(char** a1, char* a2);  // 1413f5940

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Vec {
    void** first;
    void** last;
    void** end;

    __forceinline Vec() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~Vec() {
        if (first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(first);
        }
    }
};
}

extern "C" bool sub_1413eacf0(
    char** a1,
    char* a2,
    void (*a3)(void*, char*, uint64_t*, char*),
    char** a4,
    bool a5,
    bool a6) {
    Vec v;
    unsigned int err = ReadJsonArray_f1f30(a1[1], a2, reinterpret_cast<long long*>(&v));
    bool res;
    if (err == 0) {
        void** end = v.last;
        size_t count = end - v.first;
        size_t cap = static_cast<size_t>(a4[2] - a4[0]) / 0x158;
        if (count > cap) {
            if (count > 0xBE82FA0BE82FA0ULL) {
                std_vector_Xlen_04260();
            }
            std_vector_0x158_Reallocate(a4, count);
            end = v.last;
        }
        for (void** it = v.first; it != end; ++it) {
            char* cur = a4[1];
            if (a4[2] != cur) {
                sub_1413f9120(a4, cur);
                a4[1] += 0x158;
            } else {
                std_vector_0x158_Emplace_reallocate(a4, cur);
            }
            a3(*it, a4[1] - 0x158, reinterpret_cast<uint64_t*>(a1[2]), a1[3]);
            if (*reinterpret_cast<uint64_t*>(a1[2]) != 0) {
                res = false;
                return res;
            }
        }
        res = true;
    } else {
        if (err == 0x22) {
            if (!a6) {
                FixedText512_Format(a1[3], "%s: \"%s\" was null in JSON", a1[0], a2);
                *reinterpret_cast<uint64_t*>(a1[2]) = 0x1000000010002ULL;
                if (!bnet_Logger_IsMuted(g_bnet_ResultFromCoreError_int, 1)) {
                    if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_ResultFromCoreError_int)))) <= 1) {
                        bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s", a1[3] + 0x10);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_ResultFromCoreError_int)) {
                        bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s", a1[3] + 0x10);
                    }
                }
            }
        } else {
            if (!a5) {
                FixedText512_Format(a1[3], "%s: \"%s\" not found in JSON", a1[0], a2);
                *reinterpret_cast<uint64_t*>(a1[2]) = 0x1000000010001ULL;
                if (!bnet_Logger_IsMuted(g_bnet_ResultFromCoreError_int, 1)) {
                    if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_ResultFromCoreError_int)))) <= 1) {
                        bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", a1[0], a2);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_ResultFromCoreError_int)) {
                        bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", a1[0], a2);
                    }
                }
            }
        }
        res = false;
    }
    return res;
}
