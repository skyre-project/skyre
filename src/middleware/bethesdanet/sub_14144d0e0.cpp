// name: bnet::Json::ReadArray_14144d0e0  // src: GUESS (confidence: high) (JSON array property reader and element callback dispatcher)
// sub_14144d0e0: JSON array property reader and element callback dispatcher
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned bnet_Json_CollectElements_8(long long root, char* path, unsigned long long* members);  // 1413f14f0
extern "C" unsigned long long sub_141456580(char* a);
extern "C" long long FixedVector_emplace_back_56a60(long long* self);  // 141456a60
extern "C" void std_vector_reserve_576b0(void* items, unsigned long long capacity);  // 1414576b0

extern "C" unsigned int DAT_1420d5040;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct JsonElemArray {
    uint64_t* begin;
    uint64_t* end;
    uint64_t cap;
    uint64_t count;
    uint64_t inlineBuf[8];

    __forceinline JsonElemArray() : begin(nullptr), end(nullptr), cap(0), count(0) {}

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

extern "C" bool sub_14144d0e0(
    char** context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*a3)(uint64_t, uint64_t, char*, char*),
    int64_t* items /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool nullable /* src: GUESS (medium) */) {
    JsonElemArray arr;
    unsigned err = bnet_Json_CollectElements_8((long long)context[1], path, (unsigned long long*)&arr);
    if (!err) {
        uint64_t avail;
        if (items[0] == items[1])
            avail = 8;
        else
            avail = (items[2] - items[0]) / 0x900;

        uint64_t count = arr.count;
        if (count > avail) {
            std_vector_reserve_576b0(items, count);
            count = arr.count;
        }

        uint64_t* cur = arr.inlineBuf;
        uint64_t* b = arr.begin;
        uint64_t* e = arr.end;
        uint64_t* stop;
        if (b != e) {
            cur = b;
            stop = b + count;
        } else {
            stop = arr.inlineBuf + count;
        }

        for (; cur != stop; ++cur) {
            FixedVector_emplace_back_56a60(items);
            uint64_t dst = sub_141456580((char*)items);
            a3(*cur, dst, context[2], context[3]);
            if (*(uint64_t*)context[2] != 0)
                return false;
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
