// name: bnet::Json::ReadArray_141449100  // src: GUESS (confidence: high) (parses a JSON array field and invokes a callback on each element)
// sub_141449100: parses a JSON array field and invokes a callback on each element
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" __int64 FixedVector_emplace_back_4ca90(__int64* self);  // 14144ca90
extern "C" unsigned long long std_vector_reserve_4cce0(long long* self, unsigned long long capacity);  // 14144cce0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" int bnet_Json_CollectElements_2(void* root, const char* path, void* a3);  // 14140e940
extern "C" void* BSTSmallArray_Back_4c7a0(long long* buffer);  // 14144c7a0
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct JsonArrayTemp {
    void** data;
    void** end;
    void* cap;
    size_t size;
    void* inline_buf[2];

    __forceinline JsonArrayTemp() : data(nullptr), end(nullptr), cap(nullptr), size(0) {}

    __forceinline ~JsonArrayTemp() {
        void** c = data;
        void** a = end;
        if (c != a)
            a = c;
        end = a;
        size = 0;
        if (c && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(c);
    }
};
}  // namespace

extern "C" unsigned int sub_141449100(
    char** context /* src: GUESS (medium) */,
    const char* path /* src: GUESS (medium) */,
    void (*a3)(void*, void*, char*, char*),
    long long* buffer /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool nullable /* src: GUESS (medium) */) {
    JsonArrayTemp arr;
    int err = bnet_Json_CollectElements_2(context[1], path, &arr);
    if (err == 0) {
        unsigned long long cap;
        if (buffer[0] == buffer[1]) {
            cap = 2;
        } else {
            cap = (buffer[2] - buffer[0]) / 0x380LL;
        }
        unsigned long long req = arr.size;
        if (req > cap) {
            std_vector_reserve_4cce0(buffer, req);
            req = arr.size;
        }
        void** cur = arr.inline_buf;
        void** d = arr.data;
        void** e = arr.end;
        void** stop;
        if (d != e) {
            cur = d;
            stop = d + req;
        } else {
            stop = arr.inline_buf + req;
        }
        for (; cur != stop; ++cur) {
            FixedVector_emplace_back_4ca90(buffer);
            void* elem = BSTSmallArray_Back_4c7a0(buffer);
            a3(*cur, elem, context[2], context[3]);
            if (*(uint64_t*)context[2] != 0)
                return (bool)(false);
        }
        return (bool)(true);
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
    return (bool)(false);
}
