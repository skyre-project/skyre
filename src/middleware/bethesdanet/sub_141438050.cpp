// name: bnet::Json::ReadArray_141438050  // src: GUESS (confidence: high) (reads a JSON array field via bnet::Json::CollectElements<> and invokes a per-element callback)
// sub_141438050: reads a JSON array field via sub_141439420 and invokes a per-element callback
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" int bnet_Json_CollectElements_10(const char* json, const char* key, void* outVec);  // 141439420
extern "C" long long std_vector_Reallocate_3b290(long long* self, long long capacity);  // 14143b290
extern "C" __declspec(noreturn) void std_vector_Xlen_3b360();
extern "C" void* bnet_SmallVector_back_3b510(long long* self);  // 14143b510
extern "C" void FixedVector_EmplaceBack(long long* self);  // 14143b560

namespace {

struct SmallVec {
    uint64_t* beginPtr;
    uint64_t* endPtr;
    uint64_t* capPtr;
    uint64_t count;
    uint64_t inlineBuf[10];

    __forceinline SmallVec() : beginPtr(nullptr), endPtr(nullptr), capPtr(nullptr), count(0) {}

    __forceinline ~SmallVec() {
        uint64_t* b = beginPtr;
        uint64_t* e = endPtr;
        if (b != e)
            e = b;
        endPtr = e;
        count = 0;
        if (b && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(b);
    }
};

}  // namespace

extern "C" bool sub_141438050(
    const char** context /* src: GUESS (medium) */,
    const char* path /* src: GUESS (medium) */,
    void (*convert /* src: GUESS (low) */)(uint64_t, void*, const char*, const char*),
    long long* items /* src: GUESS (medium) */,
    bool optional /* src: GUESS (low) */,
    bool nullable /* src: GUESS (low) */) {
    SmallVec vec;
    int err = bnet_Json_CollectElements_10(context[1], path, &vec);
    if (err == 0) {
        long long first = items[0];
        uint64_t curCap = (first == items[1]) ? 10ULL : (uint64_t)((items[2] - first) >> 3);
        uint64_t needed = vec.count;
        if (needed > curCap && needed > (uint64_t)((items[2] - first) >> 3)) {
            if (needed > 0x1FFFFFFFFFFFFFFFULL)
                std_vector_Xlen_3b360();
            std_vector_Reallocate_3b290(items, needed);
            needed = vec.count;
        }
        uint64_t* it = vec.inlineBuf;
        uint64_t* b = vec.beginPtr;
        uint64_t* e = vec.endPtr;
        uint64_t* stop;
        if (b != e) {
            it = b;
            stop = b + needed;
        } else {
            stop = vec.inlineBuf + needed;
        }
        for (; it != stop; ++it) {
            FixedVector_EmplaceBack(items);
            void* elem = bnet_SmallVector_back_3b510(items);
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
    } else if (!optional) {
        FixedText512_Format((char*)context[3], "%s: \"%s\" not found in JSON", context[0], path);
        *(uint64_t*)context[2] = 0x1000000010001ULL;
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
        }
    }
    return false;
}
