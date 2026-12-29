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
extern "C" void std_vector_0x760_reserve(void* a1, uint64_t a2);  // 1413d09b0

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
    char** a1,
    char* path /* src: GUESS (medium) */,
    void (*a3)(void*, void*, char*, char*),
    int64_t* a4,
    bool a5,
    bool a6) {
    JsonArray arr;
    int err = bnet_Json_CollectElements(a1[1], path, reinterpret_cast<unsigned long long*>(&arr.data));
    if (!err) {
        uint64_t cap;
        if (a4[0] == a4[1])
            cap = 1;
        else
            cap = (a4[2] - a4[0]) / 0x760;
        if (arr.size > cap)
            std_vector_0x760_reserve(a4, arr.size);

        void** it = arr.inlineBuf;
        void** end;
        if (arr.data != arr.cur) {
            it = arr.data;
            end = arr.data + arr.size;
        } else {
            end = arr.inlineBuf + arr.size;
        }

        for (; it != end; ++it) {
            FixedVector_emplace_back_d0740(a4);
            void* elem = BSTSmallArray_Back_d06f0(a4);
            a3(*it, elem, a1[2], a1[3]);
            if (*reinterpret_cast<uint64_t*>(a1[2]) != 0)
                return false;
        }
        return true;
    }

    if (err == 0x22) {
        if (!a6) {
            FixedText512_Format(a1[3], "%s: \"%s\" was null in JSON", a1[0], path);
            *reinterpret_cast<uint64_t*>(a1[2]) = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1)
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s", a1[3] + 0x10);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s", a1[3] + 0x10);
            }
        }
    } else if (!a5) {
        FixedText512_Format(a1[3], "%s: \"%s\" not found in JSON", a1[0], path);
        *reinterpret_cast<uint64_t*>(a1[2]) = 0x1000000010001ULL;
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1)
                bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", a1[0], path);
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", a1[0], path);
        }
    }
    return false;
}
