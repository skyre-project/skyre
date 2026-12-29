// name: bnet::Json::ReadArray_1413e7cb0  // src: GUESS (confidence: high) (JSON array field reader and element callback dispatcher)
// Reconstruct sub_1413e7cb0: JSON array field reader and element callback dispatcher
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
struct FixedVec {
    void** begin;
    void** end;
    void** cap;
    size_t size;
    void* inline_buf[4];

    __forceinline FixedVec() : begin(nullptr), end(nullptr), cap(nullptr), size(0) {}
    __forceinline ~FixedVec();
};
}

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
extern "C" unsigned bnet_Json_CollectElements_4(void* root, void* path, FixedVec* a3);  // 1413f1260
extern "C" void* bnet_SmallVector_back_04360(void* self);  // 141404360
extern "C" void bnet_FixedVector_0x48_4_emplace_back(void* a1);  // 141404890
extern "C" void ArrayReserve(void* self, size_t new_cap);  // 141405dc0

namespace {
__forceinline FixedVec::~FixedVec() {
    void** b = begin;
    void** e = end;
    if (b != e)
        e = b;
    end = e;
    size = 0;
    if (b && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(b);
}
}

extern "C" bool sub_1413e7cb0(
    char** a1,
    char* path /* src: GUESS (medium) */,
    void (*a3)(void*, void*, char*, char*),
    uint64_t* a4,
    bool a5,
    bool a6) {
    FixedVec vec;
    unsigned err = bnet_Json_CollectElements_4(a1[1], path, &vec);
    if (err == 0) {
        size_t cap = (a4[0] == a4[1]) ? 4 : (size_t)((int64_t)(a4[2] - a4[0]) / 0x48);
        size_t count = vec.size;
        if (count > cap) {
            ArrayReserve(a4, count);
            count = vec.size;
        }
        void** cur = vec.inline_buf;
        void** end;
        if (vec.begin != vec.end) {
            cur = vec.begin;
            end = vec.begin + count;
        } else {
            end = vec.inline_buf + count;
        }
        for (; cur != end; ++cur) {
            bnet_FixedVector_0x48_4_emplace_back(a4);
            void* elem = bnet_SmallVector_back_04360(a4);
            a3(*cur, elem, a1[2], a1[3]);
            if (*(uint64_t*)a1[2] != 0)
                return false;
        }
        return true;
    }

    if (err == 0x22) {
        if (!a6) {
            FixedText512_Format(a1[3], "%s: \"%s\" was null in JSON", a1[0], path);
            *(uint64_t*)a1[2] = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", a1[3] + 0x10);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", a1[3] + 0x10);
            }
        }
    } else {
        if (!a5) {
            FixedText512_Format(a1[3], "%s: \"%s\" not found in JSON", a1[0], path);
            *(uint64_t*)a1[2] = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", a1[0], path);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", a1[0], path);
            }
        }
    }
    return false;
}
