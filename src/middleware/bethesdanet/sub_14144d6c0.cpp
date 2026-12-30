// name: bnet::Json::ReadArray_14144d6c0  // src: GUESS (confidence: high) (parses a JSON array field and invokes a callback on each element)
// sub_14144d6c0: parses a JSON array field and invokes a callback on each element
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" int bnet_Json_CollectElements(void* root, void* path, unsigned long long* a3);  // 14139e5c0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned long long sub_1414565e0(char* a);
extern "C" void bnet_FixedVector_0x60_1_emplace_back(char* a);  // 141456f10
extern "C" void* std_vector_0x60_reserve_57770(char* allocator, unsigned long long capacity);  // 141457770

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct JsonArrayLocal {
    uint64_t* data;
    uint64_t* cur;
    uint64_t cap;
    uint64_t size;
    uint64_t inline_buf[1];

    __forceinline JsonArrayLocal() : data(nullptr), cur(nullptr), cap(0), size(0) {}

    __forceinline ~JsonArrayLocal() {
        uint64_t* d = data;
        uint64_t* c = cur;
        if (d != c) {
            c = d;
        }
        cur = c;
        size = 0;
        if (d && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(d);
        }
    }

    __forceinline uint64_t* begin() {
        return (data != cur) ? data : inline_buf;
    }

    __forceinline uint64_t* end() {
        return (data != cur) ? (data + size) : (inline_buf + size);
    }
};
}  // namespace

extern "C" bool sub_14144d6c0(
    char** context /* src: GUESS (medium) */,
    const char* path /* src: GUESS (medium) */,
    void (*a3)(uint64_t, uint64_t, char*, char*),
    uint64_t* allocator /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool nullable /* src: GUESS (medium) */) {
    JsonArrayLocal arr;
    int err = bnet_Json_CollectElements(context[1], (void*)path, (unsigned long long*)&arr);
    if (err == 0) {
        uint64_t cap = (allocator[0] == allocator[1]) ? 1ULL : (uint64_t)((int64_t)(allocator[2] - allocator[0]) / 0x60);
        if (arr.size > cap) {
            std_vector_0x60_reserve_57770((char*)allocator, arr.size);
        }
        uint64_t* it = arr.begin();
        uint64_t* last = arr.end();
        for (; it != last; ++it) {
            bnet_FixedVector_0x60_1_emplace_back((char*)allocator);
            uint64_t elem = sub_1414565e0((char*)allocator);
            a3(*it, elem, context[2], context[3]);
            if (*(uint64_t*)context[2] != 0) {
                return false;
            }
        }
        return true;
    }

    if (err == 0x22) {
        if (!nullable) {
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
    } else if (!optional) {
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
    return false;
}
