// name: bnet::Json::ReadArray_14144d9a0  // src: GUESS (confidence: high) (parses a JSON array field and invokes a callback on each element)
// sub_14144d9a0: parses a JSON array field and invokes a callback on each element
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" int bnet_Json_CollectElements(void* root, void* path, unsigned long long* a3);  // 14139e5c0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" __int64 FixedVector_emplace_back_57180(__int64* self);  // 141457180

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" __int64 SBOArray_GetBack(__int64* buffer);  // 141456610
extern "C" void std_vector_reserve_57830(__int64* items, unsigned long long capacity);  // 141457830

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct JsonArrayBuffer {
    unsigned long long* ptr;
    unsigned long long* end;
    unsigned long long cap;
    unsigned long long count;
    unsigned long long inlineBuf[1];

    __forceinline JsonArrayBuffer() : ptr(nullptr), end(nullptr), cap(0), count(0) {}

    __forceinline ~JsonArrayBuffer() noexcept {
        unsigned long long* p = ptr;
        unsigned long long* e = end;
        if (p != e) {
            e = p;
        }
        end = e;
        count = 0;
        if (p && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p);
        }
    }
};
}  // namespace

extern "C" bool sub_14144d9a0(
    char** context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*a3)(unsigned long long, __int64, char*, char*),
    __int64* buffer /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool nullable /* src: GUESS (medium) */) {
    JsonArrayBuffer arr;
    int err = bnet_Json_CollectElements(context[1], path, reinterpret_cast<unsigned long long*>(&arr));
    if (err == 0) {
        unsigned long long curCap;
        if (buffer[0] == buffer[1]) {
            curCap = 1;
        } else {
            curCap = (buffer[2] - buffer[0]) / 0x298LL;
        }
        unsigned long long req = arr.count;
        if (req > curCap) {
            std_vector_reserve_57830(buffer, req);
            req = arr.count;
        }
        unsigned long long* cur = arr.inlineBuf;
        unsigned long long* endPtr;
        if (arr.ptr != arr.end) {
            cur = arr.ptr;
            endPtr = cur + req;
        } else {
            endPtr = arr.inlineBuf + req;
        }
        for (; cur != endPtr; ++cur) {
            FixedVector_emplace_back_57180(buffer);
            __int64 elem = SBOArray_GetBack(buffer);
            a3(*cur, elem, context[2], context[3]);
            if (*reinterpret_cast<unsigned long long*>(context[2]) != 0) {
                return false;
            }
        }
        return true;
    }

    if (err == 0x22) {
        if (!nullable) {
            FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], path);
            *reinterpret_cast<unsigned long long*>(context[2]) = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s", context[3] + 0x10);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s", context[3] + 0x10);
                }
            }
        }
    } else {
        if (!optional) {
            FixedText512_Format(context[3], "%s: \"%s\" not found in JSON", context[0], path);
            *reinterpret_cast<unsigned long long*>(context[2]) = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context[0], path);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context[0], path);
                }
            }
        }
    }
    return false;
}
