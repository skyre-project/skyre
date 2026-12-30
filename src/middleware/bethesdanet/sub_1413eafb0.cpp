// name: bnet::Json::ReadArray_1413eafb0  // src: GUESS (confidence: high) (reads a JSON array of objects into a vector of 0xAB58-byte elements)
// sub_1413eafb0: reads a JSON array of objects into a vector of 0xAB58-byte elements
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
extern "C" __int64 std_vector_Emplace_reallocate_f5ab0(__int64* self, __int64 place);  // 1413f5ab0
extern "C" void std_allocator_construct_0xAB58(void* a1, void* self);  // 1413f9210
extern "C" __int64 std_vector_0xAB58_Reallocate(__int64* allocator, __int64 capacity);  // 141403660
extern "C" __declspec(noreturn) void std_vector_Xlen_04280();

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct TempVec {
    void** begin;
    void** end;
    void** cap;
    __forceinline TempVec() : begin(nullptr), end(nullptr), cap(nullptr) {}
    __forceinline ~TempVec() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
    }
};
}

extern "C" bool sub_1413eafb0(
    char** context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*a3)(void*, __int64, char*, char*),
    __int64* allocator /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool allowNull /* src: GUESS (medium) */) {
    TempVec vec;
    unsigned int err = ReadJsonArray_f1f30(context[1], path, reinterpret_cast<long long*>(&vec));
    if (err == 0) {
        void** end = vec.end;
        size_t count = end - vec.begin;
        __int64 capBytes = allocator[2] - allocator[0];
        if (count > static_cast<size_t>(capBytes / 0xAB58)) {
            if (count > 0x17E7B8A874E94ULL) {
                std_vector_Xlen_04280();
            }
            std_vector_0xAB58_Reallocate(allocator, count);
            end = vec.end;
        }
        for (void** i = vec.begin; i != end; ++i) {
            __int64 curEnd = allocator[1];
            if (allocator[2] == curEnd) {
                std_vector_Emplace_reallocate_f5ab0(allocator, curEnd);
            } else {
                std_allocator_construct_0xAB58(allocator, reinterpret_cast<void*>(curEnd));
                allocator[1] += 0xAB58;
            }
            a3(*i, allocator[1] - 0xAB58, context[2], context[3]);
            if (*reinterpret_cast<__int64*>(context[2]) != 0) {
                return false;
            }
        }
        return true;
    }

    if (err == 0x22) {
        if (!allowNull) {
            FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], path);
            *reinterpret_cast<__int64*>(context[2]) = 0x1000000010002LL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s", context[3] + 0x10);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s", context[3] + 0x10);
                }
            }
        }
    } else if (!optional) {
        FixedText512_Format(context[3], "%s: \"%s\" not found in JSON", context[0], path);
        *reinterpret_cast<__int64*>(context[2]) = 0x1000000010001LL;
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context[0], path);
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context[0], path);
            }
        }
    }
    return false;
}
