// name: bnet::Json::ReadArray_Entitlements  // src: GUESS (confidence: high) (parses a JSON array field by name and invokes a callback on each element)
// sub_1413ce1a0: parses a JSON array field by name and invokes a callback on each element
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" int bnet_Json_CollectElements(void* root, void* path, unsigned long long* a3);  // 14139e5c0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" void* BSTSmallArray_Back_d06f0(void* self);  // 1413d06f0
extern "C" void FixedVector_emplace_back_d0740(void* self);  // 1413d0740
extern "C" void std_vector_0x760_reserve(void* self, uint64_t capacity);  // 1413d09b0

extern "C" unsigned int DAT_1420d5040;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct JsonArray {
    void** data;
    void** cur;
    uint64_t cap;
    uint64_t size;
    void* inlineBuf[1];

    __forceinline JsonArray() : data(nullptr), cur(nullptr), cap(0), size(0) {}

    __forceinline ~JsonArray() {
        void** c = data;
        void** a = cur;
        if (c != a)
            a = c;
        cur = a;
        size = 0;
        if (c && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(c);
    }
};
}

extern "C" bool sub_1413ce1a0(
    char** self /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*a3)(void*, void*, char*, char*),
    int64_t* items /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool allowNull /* src: GUESS (medium) */) {
    JsonArray arr;
    int err = bnet_Json_CollectElements(self[1], path, reinterpret_cast<unsigned long long*>(&arr.data));
    if (!err) {
        uint64_t cap;
        if (items[0] == items[1])
            cap = 1;
        else
            cap = (items[2] - items[0]) / 0x760;
        if (arr.size > cap)
            std_vector_0x760_reserve(items, arr.size);

        void** it = arr.inlineBuf;
        void** end;
        if (arr.data != arr.cur) {
            it = arr.data;
            end = arr.data + arr.size;
        } else {
            end = arr.inlineBuf + arr.size;
        }

        for (; it != end; ++it) {
            FixedVector_emplace_back_d0740(items);
            void* elem = BSTSmallArray_Back_d06f0(items);
            a3(*it, elem, self[2], self[3]);
            if (*reinterpret_cast<uint64_t*>(self[2]) != 0)
                return false;
        }
        return true;
    }

    if (err == 0x22) {
        if (!allowNull) {
            FixedText512_Format(self[3], "%s: \"%s\" was null in JSON", self[0], path);
            *reinterpret_cast<uint64_t*>(self[2]) = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1)
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s", self[3] + 0x10);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s", self[3] + 0x10);
            }
        }
    } else if (!optional) {
        FixedText512_Format(self[3], "%s: \"%s\" not found in JSON", self[0], path);
        *reinterpret_cast<uint64_t*>(self[2]) = 0x1000000010001ULL;
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1)
                bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", self[0], path);
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", self[0], path);
        }
    }
    return false;
}
