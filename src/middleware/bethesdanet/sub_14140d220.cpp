// name: bnet::Json::ReadArray_14140d220  // src: GUESS (confidence: high) (parses a JSON array field via callback and logs missing/null errors)
// sub_14140d220: parses a JSON array field via callback and logs missing/null errors
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" int bnet_Json_CollectElements(void* root, void* path, unsigned long long* a3);  // 14139e5c0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" void* BSTSmallArray_Back_122a0(long long* container);  // 1414122a0
extern "C" void bnet_FixedVector_T970_1_emplace_back(long long* elements);  // 1414127e0
extern "C" unsigned long long std_vector_0x970_reserve(long long* a1, unsigned long long wanted);  // 141412d20

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct JsonArray {
    uint64_t* heap;
    uint64_t* cur;
    uint64_t* end;
    uint64_t count;
    uint64_t inline_buf[1];

    __forceinline JsonArray() : heap(nullptr), cur(nullptr), end(nullptr), count(0) {}
    __forceinline ~JsonArray() {
        uint64_t* p = heap;
        uint64_t* c = cur;
        if (p != c)
            c = p;
        cur = c;
        count = 0;
        if (p && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(p);
    }
};
}  // namespace

extern "C" bool sub_14140d220(
    char** context /* src: GUESS (high) */,
    char* path /* src: GUESS (medium) */,
    void (*a3)(uint64_t, void*, char*, char*),
    long long* container /* src: GUESS (medium) */,
    bool optional /* src: GUESS (high) */,
    bool nullable /* src: GUESS (high) */) {
    JsonArray arr;
    int err = bnet_Json_CollectElements(context[1], path, (unsigned long long*)&arr);
    if (err == 0) {
        unsigned long long cap;
        if (container[0] == container[1]) {
            cap = 1;
        } else {
            cap = (container[2] - container[0]) / 0x970;
        }
        unsigned long long n = arr.count;
        if (n > cap) {
            std_vector_0x970_reserve(container, n);
            n = arr.count;
        }
        uint64_t* it = arr.inline_buf;
        uint64_t* p = arr.heap;
        uint64_t* c = arr.cur;
        uint64_t* end_it;
        if (p != c) {
            it = p;
            end_it = p + n;
        } else {
            end_it = arr.inline_buf + n;
        }
        while (it != end_it) {
            bnet_FixedVector_T970_1_emplace_back(container);
            void* elem = BSTSmallArray_Back_122a0(container);
            a3(*it, elem, context[2], context[3]);
            if (*(uint64_t*)context[2] != 0)
                return false;
            ++it;
        }
        return true;
    }

    if (err == 0x22) {
        if (!nullable) {
            FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], path);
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
            FixedText512_Format(context[3], "%s: \"%s\" not found in JSON", context[0], path);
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
