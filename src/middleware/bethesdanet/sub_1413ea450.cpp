// name: bnet::Json::ReadArray_1413ea450  // src: GUESS (confidence: high) (JSON array field extractor into a 0x70-stride vector with error logging)
// sub_1413ea450: JSON array field extractor into a 0x70-stride vector with error logging
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonArray_f1f30(void* json, char* name, long long* elements);  // 1413f1f30
extern "C" char* std_vector_Emplace_reallocate_f5420(long long* self, long long place);  // 1413f5420
extern "C" __int64 std_vector_Reallocate_03360(__int64* self, __int64 capacity);  // 141403360
extern "C" __declspec(noreturn) void std_vector_Xlen_04200();

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct VecTemp {
    void** begin;
    void** end;
    void** cap;

    __forceinline VecTemp() : begin(nullptr), end(nullptr), cap(nullptr) {}
    __forceinline ~VecTemp() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
    }
};

struct Elem70 {
    char data[0x70];
};

struct Vec70 {
    Elem70* begin;
    Elem70* end;
    Elem70* cap;
};

struct Ctx {
    const char* name;
    void* json;
    uint64_t* err;
    char* errBuf;
};

}  // namespace

extern "C" unsigned int sub_1413ea450(
    Ctx* context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*a3)(void*, void*, uint64_t*, char*),
    Vec70* items /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool allowNull /* src: GUESS (medium) */) {
    VecTemp tmp;
    unsigned int err = ReadJsonArray_f1f30(context->json, path, (long long*)&tmp);
    bool res;
    if (err == 0) {
        void** end = tmp.end;
        size_t count = end - tmp.begin;
        size_t cap = items->cap - items->begin;
        if (count > cap) {
            if (count > 0x249249249249249ULL) {
                std_vector_Xlen_04200();
            }
            std_vector_Reallocate_03360((__int64*)items, count);
            end = tmp.end;
        }
        for (void** it = tmp.begin; it != end; ++it) {
            Elem70* cur = items->end;
            if (items->cap == cur) {
                std_vector_Emplace_reallocate_f5420((long long*)items, (long long)cur);
            } else {
                memset(cur, 0, sizeof(Elem70));
                items->end += 1;
            }
            a3(*it, items->end - 1, context->err, context->errBuf);
            if (*context->err != 0) {
                res = false;
                goto done;
            }
        }
        res = true;
    } else {
        if (err == 0x22) {
            if (!allowNull) {
                FixedText512_Format(context->errBuf, "%s: \"%s\" was null in JSON", context->name, path);
                *context->err = 0x1000000010002ULL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                        bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", context->errBuf + 0x10);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", context->errBuf + 0x10);
                    }
                }
            }
        } else {
            if (!optional) {
                FixedText512_Format(context->errBuf, "%s: \"%s\" not found in JSON", context->name, path);
                *context->err = 0x1000000010001ULL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                        bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", context->name, path);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", context->name, path);
                    }
                }
            }
        }
        res = false;
    }
done:
    return (bool)(res);
}
