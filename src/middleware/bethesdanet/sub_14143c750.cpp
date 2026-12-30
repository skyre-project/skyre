// name: bnet::Json::ReadArray_14143c750  // src: GUESS (confidence: high) (JSON array field reader and element dispatcher)
// sub_14143c750: JSON array field reader and element dispatcher
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" int bnet_Json_CollectElements(void* root, void* path, unsigned long long* a3);  // 14139e5c0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" void* BSTSmallArray_GetBack_3ea00(void* buffer);  // 14143ea00
extern "C" void bnet_FixedVector_Item_1_emplace_back(void* self);  // 14143ea50
extern "C" void std_vector_bnet_Catalog_Category_reserve(void* items, size_t capacity);  // 14143ecb0

namespace {

struct JsonElemArray {
    void** heapData;
    void** curData;
    size_t capacity;
    size_t count;
    void* inlineBuf[1];

    __forceinline JsonElemArray()
        : heapData(nullptr), curData(nullptr), capacity(0), count(0) {}

    __forceinline ~JsonElemArray() {
        void** p = heapData;
        void** c = curData;
        if (p != c) {
            c = p;
        }
        curData = c;
        count = 0;
        if (p && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p);
        }
    }
};

}  // namespace

extern "C" bool sub_14143c750(
    char** context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*convert /* src: GUESS (low) */)(void*, void*, char*, char*),
    uintptr_t* buffer /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool nullable /* src: GUESS (medium) */) {
    JsonElemArray arr;
    int err = bnet_Json_CollectElements(context[1], path, reinterpret_cast<unsigned long long*>(&arr.heapData));
    if (err == 0) {
        size_t cap;
        if (buffer[0] == buffer[1]) {
            cap = 1;
        } else {
            cap = static_cast<intptr_t>(buffer[2] - buffer[0]) / 0x2F0;
        }
        size_t n = arr.count;
        if (n > cap) {
            std_vector_bnet_Catalog_Category_reserve(buffer, n);
            n = arr.count;
        }
        void** begin = arr.inlineBuf;
        void** end;
        if (arr.heapData != arr.curData) {
            begin = arr.heapData;
            end = arr.heapData + n;
        } else {
            end = arr.inlineBuf + n;
        }
        for (; begin != end; ++begin) {
            bnet_FixedVector_Item_1_emplace_back(buffer);
            void* elem = BSTSmallArray_GetBack_3ea00(buffer);
            convert(*begin, elem, context[2], context[3]);
            if (*reinterpret_cast<uint64_t*>(context[2]) != 0) {
                return false;
            }
        }
        return true;
    }

    if (err == 0x22) {
        if (!nullable) {
            FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], path);
            *reinterpret_cast<uint64_t*>(context[2]) = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s", context[3] + 0x10);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s", context[3] + 0x10);
                }
            }
        }
    } else {
        if (!optional) {
            FixedText512_Format(context[3], "%s: \"%s\" not found in JSON", context[0], path);
            *reinterpret_cast<uint64_t*>(context[2]) = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context[0], path);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context[0], path);
                }
            }
        }
    }
    return false;
}
