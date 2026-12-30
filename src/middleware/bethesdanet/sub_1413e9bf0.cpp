// name: bnet::Json::ReadArray_1413e9bf0  // src: GUESS (confidence: high) (JSON array element loader into a 0x68-stride vector with error reporting)
// JSON array element loader into a 0x68-stride vector with error reporting.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonArray_f1f30(void* json, char* name, long long* elements);  // 1413f1f30

extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" void std_vector_0x68_Reallocate(void* items, uint64_t capacity);  // 141402fb0
extern "C" void std_vector_0x68_Emplace_reallocate(void* items, void* place);  // 1413f4d10
extern "C" __declspec(noreturn) void std_vector_Xlen_041c0();

extern "C" unsigned int DAT_1420d5040;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*) noexcept;

namespace {

struct structElem68 {
    uint64_t w[13];
};

struct Vec68 {
    structElem68* first;
    structElem68* last;
    structElem68* end;
};

struct PtrVec {
    void** first;
    void** last;
    void** end;

    __forceinline PtrVec() noexcept : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~PtrVec() noexcept {
        if (first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(first);
        }
    }
};

struct Ctx {
    const char* name;
    void* json;
    uint64_t* err;
    char* errBuf;
};

}  // namespace

extern "C" unsigned int sub_1413e9bf0(
    Ctx* context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*a3)(void*, void*, uint64_t*, char*),
    Vec68* items /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool allowNull /* src: GUESS (medium) */) {
    PtrVec vec;
    unsigned int err = ReadJsonArray_f1f30(context->json, path, reinterpret_cast<long long*>(&vec));
    if (err == 0) {
        void** endPtr = vec.last;
        uint64_t count = endPtr - vec.first;
        int64_t cap = items->end - items->first;
        if (count > static_cast<uint64_t>(cap)) {
            if (count > 0x276276276276276ULL) {
                std_vector_Xlen_041c0();
            }
            std_vector_0x68_Reallocate(items, count);
            endPtr = vec.last;
        }
        for (void** it = vec.first; it != endPtr; ++it) {
            structElem68* cur = items->last;
            if (items->end != cur) {
                cur->w[0] = 0;
                cur->w[1] = 0;
                cur->w[2] = 0;
                cur->w[3] = 0;
                cur->w[4] = 0;
                cur->w[5] = 0;
                cur->w[6] = 0;
                cur->w[7] = 0;
                cur->w[8] = 0;
                cur->w[9] = 0;
                cur->w[10] = 0;
                cur->w[11] = 0;
                cur->w[12] = 0;
                items->last = cur + 1;
            } else {
                std_vector_0x68_Emplace_reallocate(items, cur);
            }
            a3(*it, items->last - 1, context->err, context->errBuf);
            if (*context->err != 0) {
                return (bool)(false);
            }
        }
        return (bool)(true);
    }

    if (err == 0x22) {
        if (!allowNull) {
            FixedText512_Format(context->errBuf, "%s: \"%s\" was null in JSON", context->name, path);
            *context->err = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s", context->errBuf + 0x10);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s", context->errBuf + 0x10);
                }
            }
        }
    } else {
        if (!optional) {
            FixedText512_Format(context->errBuf, "%s: \"%s\" not found in JSON", context->name, path);
            *context->err = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context->name, path);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context->name, path);
                }
            }
        }
    }
    return (bool)(false);
}
