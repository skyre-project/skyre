// name: bnet::Json::ReadArray_14139e130  // src: GUESS (confidence: high) (parses a JSON array field and invokes a callback on each element, logging errors on missing/null fields)
// sub_14139e130: parses a JSON array field and invokes a callback on each element, logging errors on missing/null fields
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" int bnet_Json_CollectElements(void* root, void* path, unsigned long long* a3);  // 14139e5c0
extern "C" long long FixedVector_emplace_back_a04b0(long long* self);  // 1413a04b0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" void* std_vector_0x88_emplace_back(long long* allocator, unsigned long long requiredCount);  // 1413a0750

extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" long long SmallVector_GetBack(long long* array);  // 1413a0440

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct JsonVec {
    uint64_t* heap_ptr;
    uint64_t* end_ptr;
    uint64_t cap;
    uint64_t size;
    uint64_t inline_buf[1];

    __forceinline JsonVec() : heap_ptr(nullptr), end_ptr(nullptr), cap(0), size(0) {}

    __forceinline ~JsonVec() {
        uint64_t* p = heap_ptr;
        uint64_t* e = end_ptr;
        if (p != e)
            e = p;
        end_ptr = e;
        size = 0;
        if (p && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(p);
    }
};
}

extern "C" bool sub_14139e130(
    char** context /* src: GUESS (low) */,
    const char* path /* src: GUESS (medium) */,
    void (*a3)(uint64_t, long long, char*, char*),
    long long* array /* src: GUESS (medium) */,
    bool allowMissing /* src: GUESS (low) */,
    bool allowNull /* src: GUESS (low) */) {
    JsonVec vec;
    int err = bnet_Json_CollectElements(context[1], (void*)path, (unsigned long long*)&vec);
    if (!err) {
        uint64_t cur_cap;
        if (array[0] == array[1]) {
            cur_cap = 1;
        } else {
            cur_cap = (array[2] - array[0]) / 136;
        }
        uint64_t count = vec.size;
        if (count > cur_cap) {
            std_vector_0x88_emplace_back(array, count);
            count = vec.size;
        }
        uint64_t* begin = vec.inline_buf;
        uint64_t* p = vec.heap_ptr;
        uint64_t* e = vec.end_ptr;
        uint64_t* end;
        if (p != e) {
            begin = p;
            end = p + count;
        } else {
            end = vec.inline_buf + count;
        }
        for (; begin != end; ++begin) {
            FixedVector_emplace_back_a04b0(array);
            long long elem = SmallVector_GetBack(array);
            a3(*begin, elem, context[2], context[3]);
            if (*(uint64_t*)context[2] != 0)
                return false;
        }
        return true;
    }

    if (err == 0x22) {
        if (!allowNull) {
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
    } else {
        if (!allowMissing) {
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
    }
    return false;
}
