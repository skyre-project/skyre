// name: bnet::Json::ReadArray_1413ea720  // src: GUESS (confidence: high) (JSON array-of-objects reader into a 0x2B40-stride vector with error reporting)
// sub_1413ea720: JSON array-of-objects reader into a 0x2B40-stride vector with error reporting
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
extern "C" char* std_vector_Emplace_reallocate_f55a0(char** v, char* where);  // 1413f55a0
extern "C" long long std_allocator_construct_0x2B40(long long a1, void* a2);  // 1413f90a0
extern "C" char* std_vector_0x2B40_Reallocate(void** allocator, long long a2);  // 141403420
extern "C" __declspec(noreturn) void std_vector_Xlen_04220();

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct JsonArrayBuf {
    void** first;
    void** last;
    void** end;

    __forceinline JsonArrayBuf() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~JsonArrayBuf() noexcept {
        if (first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(first);
        }
    }
};
}  // namespace

extern "C" bool sub_1413ea720(
    char** a1,
    char* a2,
    void (*a3)(void*, char*, char*, char*),
    char** a4,
    bool a5,
    bool a6) {
    JsonArrayBuf arr;
    unsigned int err = ReadJsonArray_f1f30(a1[1], a2, reinterpret_cast<long long*>(&arr));
    bool ok;
    if (err == 0) {
        void** endPtr = arr.last;
        uint64_t count = endPtr - arr.first;
        int64_t cap = (a4[2] - a4[0]) / 0x2B40;
        if (count > static_cast<uint64_t>(cap)) {
            if (count > 0x5EB4882383B30ULL) {
                std_vector_Xlen_04220();
            }
            std_vector_0x2B40_Reallocate(reinterpret_cast<void**>(a4), count);
            endPtr = arr.last;
        }
        for (void** it = arr.first; it != endPtr; ++it) {
            char* cur = a4[1];
            if (a4[2] == cur) {
                std_vector_Emplace_reallocate_f55a0(a4, cur);
            } else {
                std_allocator_construct_0x2B40(reinterpret_cast<long long>(a4), cur);
                a4[1] += 0x2B40;
            }
            a3(*it, a4[1] - 0x2B40, a1[2], a1[3]);
            if (*reinterpret_cast<uint64_t*>(a1[2]) != 0) {
                ok = false;
                return ok;
            }
        }
        ok = true;
    } else {
        if (err == 0x22) {
            if (!a6) {
                FixedText512_Format(a1[3], "%s: \"%s\" was null in JSON", a1[0], a2);
                *reinterpret_cast<uint64_t*>(a1[2]) = 0x1000000010002ULL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                        bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s", a1[3] + 0x10);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s", a1[3] + 0x10);
                    }
                }
            }
        } else if (!a5) {
            FixedText512_Format(a1[3], "%s: \"%s\" not found in JSON", a1[0], a2);
            *reinterpret_cast<uint64_t*>(a1[2]) = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", a1[0], a2);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", a1[0], a2);
                }
            }
        }
        ok = false;
    }
    return ok;
}
