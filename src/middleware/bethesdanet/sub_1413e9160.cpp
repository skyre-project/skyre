// name: bnet::Json::ReadArray_1413e9160  // src: GUESS (confidence: high) (reads a JSON array field and populates a 0xC0-stride container via callback)
// sub_1413e9160: reads a JSON array field and populates a 0xC0-stride container via callback
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" int bnet_Json_CollectElements_12(const char* json, const char* key, void* outArr);  // 1413f1ca0
extern "C" unsigned long long sub_141404480(char* a);
extern "C" void bnet_FixedVector_0xC0_12_emplace_back(__int64* elements);  // 141405950
extern "C" unsigned __int64 std_vector_0xC0_reserve(__int64* a1, unsigned __int64 capacity);  // 141405fa0

namespace {
struct JsonElemArray {
    uint64_t* begin;
    uint64_t* end;
    uint64_t* cap;
    uint64_t count;
    uint64_t inlineBuf[12];

    __forceinline JsonElemArray() : begin(nullptr), end(nullptr), cap(nullptr), count(0) {}

    __forceinline ~JsonElemArray() {
        uint64_t* b = begin;
        uint64_t* e = end;
        if (b != e)
            e = b;
        end = e;
        count = 0;
        if (b && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(b);
    }
};
}  // namespace

extern "C" unsigned int sub_1413e9160(
    char** context /* src: GUESS (medium) */,
    const char* path /* src: GUESS (medium) */,
    void (*a3)(uint64_t, unsigned long long, char*, char*),
    __int64* items /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool allowNull /* src: GUESS (medium) */) {
    JsonElemArray arr;
    int err = bnet_Json_CollectElements_12(context[1], path, &arr);
    if (err == 0) {
        unsigned __int64 cap = (*items == items[1]) ? 12uLL : (unsigned __int64)((items[2] - *items) / 0xC0);
        unsigned __int64 count = arr.count;
        if (count > cap) {
            std_vector_0xC0_reserve(items, count);
            count = arr.count;
        }
        uint64_t* cur = (arr.begin != arr.end) ? arr.begin : arr.inlineBuf;
        uint64_t* last = cur + count;
        for (; cur != last; ++cur) {
            bnet_FixedVector_0xC0_12_emplace_back(items);
            unsigned long long elem = sub_141404480((char*)items);
            a3(*cur, elem, context[2], context[3]);
            if (*(uint64_t*)context[2] != 0)
                return (bool)(false);
        }
        return (bool)(true);
    }

    if (err == 0x22) {
        if (!allowNull) {
            FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], path);
            *(uint64_t*)context[2] = 0x1000000010002uLL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", context[3] + 0x10);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", context[3] + 0x10);
            }
        }
    } else {
        if (!optional) {
            FixedText512_Format(context[3], "%s: \"%s\" not found in JSON", context[0], path);
            *(uint64_t*)context[2] = 0x1000000010001uLL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
            }
        }
    }
    return (bool)(false);
}
