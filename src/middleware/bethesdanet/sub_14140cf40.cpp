// name: bnet::Json::ReadArray_14140cf40  // src: GUESS (confidence: high) (parse JSON array field into container elements via callback)
// sub_14140cf40: parse JSON array field into container elements via callback
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" int bnet_Json_CollectElements(void* root, void* path, unsigned long long* a3);  // 14139e5c0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0

extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" void* sub_141412270(void* buffer);
extern "C" void bnet_FixedVector_T968_1_emplace_back(void* elements);  // 141412570
extern "C" void std_vector_reserve_12cc0(void* a1, uint64_t newCount);  // 141412cc0

extern "C" unsigned int DAT_1420d5040;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct JsonArrayBuf {
    uint64_t* heap;
    uint64_t* cur;
    uint64_t cap;
    uint64_t count;
    uint64_t inline_buf[1];

    __forceinline JsonArrayBuf() : heap(nullptr), cur(nullptr), cap(0), count(0) {}
    __forceinline ~JsonArrayBuf() {
        uint64_t* c = heap;
        uint64_t* a = cur;
        if (c != a)
            a = c;
        cur = a;
        count = 0;
        if (c && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(c);
    }
};
}  // namespace

extern "C" bool sub_14140cf40(
    char** context /* src: GUESS (high) */,
    const char* path /* src: GUESS (medium) */,
    void (*a3)(uint64_t, void*, char*, char*),
    uint64_t* buffer /* src: GUESS (medium) */,
    bool optional /* src: GUESS (high) */,
    bool nullable /* src: GUESS (high) */) {
    JsonArrayBuf buf;
    int err = bnet_Json_CollectElements(context[1], (void*)path, (unsigned long long*)&buf);
    if (err == 0) {
        uint64_t cap;
        if (buffer[0] == buffer[1]) {
            cap = 1;
        } else {
            cap = (int64_t)(buffer[2] - buffer[0]) / 0x968;
        }
        uint64_t n = buf.count;
        if (n > cap) {
            std_vector_reserve_12cc0(buffer, n);
            n = buf.count;
        }
        uint64_t* p = buf.inline_buf;
        uint64_t* c = buf.heap;
        uint64_t* a = buf.cur;
        uint64_t* end;
        if (c != a) {
            p = c;
            end = c + n;
        } else {
            end = buf.inline_buf + n;
        }
        if (p == end) {
            return true;
        }
        for (;;) {
            bnet_FixedVector_T968_1_emplace_back(buffer);
            void* elem = sub_141412270(buffer);
            a3(*p, elem, context[2], context[3]);
            if (*(uint64_t*)context[2] != 0)
                break;
            if (++p == end)
                return true;
        }
    } else if (err == 0x22) {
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
