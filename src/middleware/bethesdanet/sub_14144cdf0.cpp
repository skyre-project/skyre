// name: bnet::Json::ReadArray_14144cdf0  // src: GUESS (confidence: high) (JSON array field reader with small-buffer vector and error reporting)
// sub_14144cdf0: JSON array field reader with small-buffer vector and error reporting
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned bnet_Json_CollectElements_8(long long root, char* path, unsigned long long* members);  // 1413f14f0
extern "C" long long sub_141456560(long long* buffer);
extern "C" long long FixedVector_emplace_back_56860(long long* self);  // 141456860
extern "C" void std_vector_reserve_57650(long long* items, size_t capacity);  // 141457650

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct JsonParseContext {
    const char* name;
    long long json;
    uint64_t* errCode;
    char* errBuf;
};

struct SmallVec8 {
    uint64_t* begin;
    uint64_t* end;
    uint64_t* cap;
    size_t count;
    uint64_t inlineBuf[8];

    __forceinline SmallVec8() : begin(nullptr), end(nullptr), cap(nullptr), count(0) {}

    __forceinline ~SmallVec8() {
        uint64_t* b = begin;
        uint64_t* e = end;
        if (b != e)
            e = b;
        end = e;
        count = 0;
        if (b && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(b);
    }

    __forceinline uint64_t* begin_ptr() {
        return (begin != end) ? begin : inlineBuf;
    }

    __forceinline uint64_t* end_ptr() {
        return (begin != end) ? (begin + count) : (inlineBuf + count);
    }
};

struct TargetContainer {
    char* begin;
    char* end;
    char* cap;

    __forceinline size_t capacity() const {
        if (begin == end)
            return 8;
        return (cap - begin) / 0x70;
    }
};

}  // namespace

extern "C" unsigned int sub_14144cdf0(
    JsonParseContext* ctx,
    char* key,
    void (*callback)(uint64_t, long long, uint64_t*, char*),
    TargetContainer* dest,
    bool allowMissing,
    bool allowNull) {
    SmallVec8 arr;
    unsigned err = bnet_Json_CollectElements_8(ctx->json, key, reinterpret_cast<unsigned long long*>(&arr));
    if (err == 0) {
        size_t cap = dest->capacity();
        if (arr.count > cap) {
            std_vector_reserve_57650(reinterpret_cast<long long*>(dest), arr.count);
        }
        uint64_t* it = arr.begin_ptr();
        uint64_t* end = arr.end_ptr();
        for (; it != end; ++it) {
            FixedVector_emplace_back_56860(reinterpret_cast<long long*>(dest));
            long long elem = sub_141456560(reinterpret_cast<long long*>(dest));
            callback(*it, elem, ctx->errCode, ctx->errBuf);
            if (*ctx->errCode != 0)
                return (bool)(false);
        }
        return (bool)(true);
    }

    if (err == 0x22) {
        if (!allowNull) {
            FixedText512_Format(ctx->errBuf, "%s: \"%s\" was null in JSON", ctx->name, key);
            *ctx->errCode = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", ctx->errBuf + 0x10);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", ctx->errBuf + 0x10);
                }
            }
        }
    } else {
        if (!allowMissing) {
            FixedText512_Format(ctx->errBuf, "%s: \"%s\" not found in JSON", ctx->name, key);
            *ctx->errCode = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", ctx->name, key);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", ctx->name, key);
                }
            }
        }
    }
    return (bool)(false);
}
