// name: bnet::Json::ReadArray_1413e9ed0  // src: GUESS (confidence: high) (deserializes a JSON array of 0x108-byte elements via callback, logging errors on missing/null keys)
// sub_1413e9ed0: deserializes a JSON array of 0x108-byte elements via callback, logging errors on missing/null keys
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" __declspec(noreturn) void std_vector_Xlen_74200();
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonArray_f1f30(void* json, char* name, long long* elements);  // 1413f1f30
extern "C" void std_vector_0x108_Emplace_reallocate(void* allocator, void* last);  // 1413f4ec0
extern "C" void sub_1413f8f40(void* allocator, void* item);
extern "C" void* std_vector_Reallocate_030c0(char* self, long long capacity);  // 1414030c0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct VecLocal {
    void** begin;
    void** end;
    void** cap;
    __forceinline VecLocal() : begin(nullptr), end(nullptr), cap(nullptr) {}
    __forceinline ~VecLocal() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
    }
};

struct TargetVec {
    char* begin;
    char* end;
    char* cap;
};
}

extern "C" unsigned int sub_1413e9ed0(
    char** context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*a3)(void*, char*, char*, char*),
    TargetVec* allocator /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool allowNull /* src: GUESS (medium) */) {
    VecLocal v;
    bool result;
    unsigned int err = ReadJsonArray_f1f30(context[1], path, (long long*)&v);
    if (err == 0) {
        void** end = v.end;
        ptrdiff_t count = end - v.begin;
        ptrdiff_t cap_count = (allocator->cap - allocator->begin) / 0x108;
        if ((size_t)count > (size_t)cap_count) {
            if ((size_t)count > 0xF83E0F83E0F83EULL) {
                std_vector_Xlen_74200();
            }
            std_vector_Reallocate_030c0((char*)allocator, count);
            end = v.end;
        }
        for (void** i = v.begin; i != end; ++i) {
            char* cur_end = allocator->end;
            if (allocator->cap != cur_end) {
                sub_1413f8f40(allocator, cur_end);
                allocator->end += 0x108;
            } else {
                std_vector_0x108_Emplace_reallocate(allocator, cur_end);
            }
            a3(*i, allocator->end - 0x108, context[2], context[3]);
            if (*(uint64_t*)context[2] != 0) {
                result = false;
                return (bool)(result);
            }
        }
        result = true;
    } else {
        if (err == 0x22) {
            if (!allowNull) {
                FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], path);
                *(uint64_t*)context[2] = 0x1000000010002ULL;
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
                *(uint64_t*)context[2] = 0x1000000010001ULL;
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
        result = false;
    }
    return (bool)(result);
}
