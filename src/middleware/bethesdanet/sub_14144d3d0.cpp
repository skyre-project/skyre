// name: bnet::Json::ReadArray_14144d3d0  // src: GUESS (confidence: high) (JSON array field reader and element dispatcher)
// sub_14144d3d0: JSON array field reader and element dispatcher
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned bnet_Json_CollectElements_8(long long root, char* path, unsigned long long* members);  // 1413f14f0
extern "C" unsigned long long sub_1414565b0(char* a);
extern "C" char* std_vector_0x60_reserve_57710(long long* a1, unsigned long long capacity);  // 141457710
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_FixedVector_0x60_8_emplace_back(void* allocator);  // 141456ca0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct Elem96 {
    char pad[0x60];
};

struct TargetVec {
    Elem96* begin;
    Elem96* end;
    Elem96* cap;
};

struct JsonArrayBase {
    unsigned long long* begin;
    unsigned long long* end;
    unsigned long long* cap;
    unsigned long long size;
    unsigned long long inlineBuf[8];

    __forceinline JsonArrayBase() : begin(nullptr), end(nullptr), cap(nullptr), size(0) {}
    __forceinline ~JsonArrayBase() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
    }
};

struct JsonArray : JsonArrayBase {
    __forceinline JsonArray() : JsonArrayBase() {}
    __forceinline ~JsonArray() {
        unsigned long long* b = begin;
        unsigned long long* e = end;
        if (b != e) {
            e = b;
        }
        end = e;
        size = 0;
    }
};

}  // namespace

extern "C" bool sub_14144d3d0(
    char** context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*convertItem /* src: GUESS (low) */)(unsigned long long, unsigned long long, char*, char*),
    TargetVec* allocator /* src: GUESS (medium) */,
    bool optional /* src: GUESS (low) */,
    bool nullable /* src: GUESS (low) */) {
    JsonArray vec;
    unsigned int err = bnet_Json_CollectElements_8((long long)context[1], path, (unsigned long long*)&vec);
    if (err == 0) {
        unsigned long long cap = (allocator->begin == allocator->end) ? 8ULL : (unsigned long long)(allocator->cap - allocator->begin);
        if (vec.size > cap) {
            std_vector_0x60_reserve_57710((long long*)allocator, vec.size);
        }
        unsigned long long* cur = (vec.begin != vec.end) ? vec.begin : vec.inlineBuf;
        unsigned long long* end = (vec.begin != vec.end) ? (vec.begin + vec.size) : (vec.inlineBuf + vec.size);
        while (cur != end) {
            bnet_FixedVector_0x60_8_emplace_back(allocator);
            unsigned long long item = sub_1414565b0((char*)allocator);
            convertItem(*cur, item, context[2], context[3]);
            if (*(unsigned long long*)context[2] != 0) {
                return false;
            }
            ++cur;
        }
        return true;
    }

    if (err == 0x22) {
        if (!nullable) {
            FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], path);
            *(unsigned long long*)context[2] = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", context[3] + 0x10);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", context[3] + 0x10);
                }
            }
        }
    } else {
        if (!optional) {
            FixedText512_Format(context[3], "%s: \"%s\" not found in JSON", context[0], path);
            *(unsigned long long*)context[2] = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
                }
            }
        }
    }
    return false;
}
