// name: bnet::Json::ReadArray_1413e8880  // src: GUESS (confidence: high) (parses a JSON array of elements via callback and logs missing/null errors)
// sub_1413e8880: parses a JSON array of elements via callback and logs missing/null errors
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void __declspec(noreturn) std_vector_Xlen_74260();
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned bnet_Json_CollectElements_8(long long root, char* path, unsigned long long* members);  // 1413f14f0
extern "C" long long std_vector_Reallocate_03ca0(long long* self, long long capacity);  // 141403ca0
extern "C" long long bnet_FixedVector_Item0x800_back(long long* buffer);  // 1414043f0
extern "C" void FixedVector_emplace_back_051f0(long long* self);  // 1414051f0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct JsonArray {
    uint64_t* begin;
    uint64_t* end;
    uint64_t* cap;
    uint64_t count;
    uint64_t inline_buf[8];

    __forceinline JsonArray() : begin(nullptr), end(nullptr), cap(nullptr), count(0) {}

    __forceinline ~JsonArray() {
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
}

extern "C" bool sub_1413e8880(
    const char** context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*a3)(uint64_t, long long, const char*, const char*),
    long long* buffer /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool allowNull /* src: GUESS (medium) */) {
    JsonArray arr;
    unsigned err = bnet_Json_CollectElements_8((long long)context[1], path, (unsigned long long*)&arr);
    if (err == 0) {
        long long first = buffer[0];
        uint64_t cur_cap = (first == buffer[1]) ? 8ULL : (uint64_t)((buffer[2] - first) >> 11);
        uint64_t req = arr.count;
        if (req > cur_cap && req > (uint64_t)((buffer[2] - first) >> 11)) {
            if (req > 0x1FFFFFFFFFFFFFULL)
                std_vector_Xlen_74260();
            std_vector_Reallocate_03ca0(buffer, req);
            req = arr.count;
        }
        uint64_t* cur = arr.inline_buf;
        uint64_t* b = arr.begin;
        uint64_t* e = arr.end;
        uint64_t* stop;
        if (b != e) {
            cur = b;
            stop = b + req;
        } else {
            stop = arr.inline_buf + req;
        }
        for (; cur != stop; ++cur) {
            FixedVector_emplace_back_051f0(buffer);
            long long elem = bnet_FixedVector_Item0x800_back(buffer);
            a3(*cur, elem, context[2], context[3]);
            if (*(const uint64_t*)context[2] != 0)
                return false;
        }
        return true;
    }

    if (err == 0x22) {
        if (!allowNull) {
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
