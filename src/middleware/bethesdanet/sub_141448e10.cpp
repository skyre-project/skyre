// name: bnet::Json::ReadArray_141448e10  // src: GUESS (confidence: high) (reads a JSON array field and invokes a callback for each element)
// sub_141448e10: reads a JSON array field and invokes a callback for each element
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned long long sub_14144c770(char* a);

extern "C" int ReadJsonArray_49a70(const char* json, const char* key, void* outArr);  // 141449a70
extern "C" void VectorReserve96(void* arr, uint64_t cap);  // 14144cc80
extern "C" void bnet_FixedVector_0x60_3_emplace_back(void* arr);  // 14144c830
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0

extern "C" unsigned int DAT_1420d5040;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct JsonValueArray {
    uint64_t* data;
    uint64_t* end;
    uint64_t* cap;
    uint64_t count;
    uint64_t inline_buf[3];

    __forceinline JsonValueArray() : data(nullptr), end(nullptr), cap(nullptr), count(0) {}

    __forceinline ~JsonValueArray() {
        uint64_t* p = data;
        uint64_t* e = end;
        if (p != e)
            e = p;
        end = e;
        count = 0;
        if (p && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(p);
    }
};
}  // namespace

extern "C" bool sub_141448e10(
    const char** context /* src: GUESS (medium) */,
    const char* path /* src: GUESS (medium) */,
    void (*convert /* src: GUESS (low) */)(uint64_t, uint64_t, const char*, const char*),
    uint64_t* items /* src: GUESS (medium) */,
    bool optional /* src: GUESS (low) */,
    bool nullable /* src: GUESS (low) */) {
    JsonValueArray arr;
    int err = ReadJsonArray_49a70(context[1], path, &arr);
    if (err == 0) {
        uint64_t cur_cap;
        if (items[0] == items[1])
            cur_cap = 3;
        else
            cur_cap = (int64_t)(items[2] - items[0]) / 0x60;

        uint64_t req = arr.count;
        if (req > cur_cap) {
            VectorReserve96(items, req);
            req = arr.count;
        }

        uint64_t* it = arr.inline_buf;
        uint64_t* d = arr.data;
        uint64_t* e = arr.end;
        uint64_t* stop;
        if (d != e) {
            it = d;
            stop = d + req;
        } else {
            stop = arr.inline_buf + req;
        }

        for (; it != stop; ++it) {
            bnet_FixedVector_0x60_3_emplace_back(items);
            uint64_t elem = sub_14144c770((char*)items);
            convert(*it, elem, context[2], context[3]);
            if (*(const uint64_t*)context[2] != 0)
                return false;
        }
        return true;
    }

    if (err == 0x22) {
        if (!nullable) {
            FixedText512_Format((char*)context[3], "%s: \"%s\" was null in JSON", context[0], path);
            *(uint64_t*)context[2] = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", context[3] + 0x10);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", context[3] + 0x10);
            }
        }
    } else {
        if (!optional) {
            FixedText512_Format((char*)context[3], "%s: \"%s\" not found in JSON", context[0], path);
            *(uint64_t*)context[2] = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
            }
        }
    }
    return false;
}
