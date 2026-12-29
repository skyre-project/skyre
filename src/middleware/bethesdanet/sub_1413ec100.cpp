// name: bnet::Json::ReadArray_1413ec100  // src: GUESS (confidence: high) (parses JSON array into vector of 0x5768-byte elements via callback)
// sub_1413ec100: parses JSON array into vector of 0x5768-byte elements via callback
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* bnet_Mods_ContentBase_ctor(char* self);  // 14134f4e0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonArray_f1f30(void* json, char* name, long long* elements);  // 1413f1f30
extern "C" long long std_vector_Reallocate_03c00(long long* self, long long capacity);  // 141403c00

extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_Vector5768_EmplaceReallocate(void* self, void* where);  // 1413f6620
extern "C" __declspec(noreturn) void std_vector_Xlen_04340();

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct Vec3 {
    void** begin;
    void** end;
    void** cap;

    __forceinline Vec3() : begin(nullptr), end(nullptr), cap(nullptr) {}
    __forceinline ~Vec3() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
    }
};

struct Elem5768 {
    char pad[0x5750];
    uint64_t a;
    uint64_t b;
    uint64_t c;

    __forceinline Elem5768() {
        bnet_Mods_ContentBase_ctor((char*)this);
        a = 0;
        b = 0;
        c = 0;
    }
};

struct TargetVec {
    Elem5768* begin;
    Elem5768* end;
    Elem5768* cap;
};

}  // namespace

extern "C" bool sub_1413ec100(
    char** a1,
    char* a2,
    void (*a3)(void*, void*, char*, char*),
    TargetVec* a4,
    bool a5,
    bool a6) {
    Vec3 v;
    bool result;
    unsigned int err = ReadJsonArray_f1f30(a1[1], a2, (long long*)&v);
    if (err == 0) {
        void** end = v.end;
        size_t count = end - v.begin;
        size_t cap = a4->cap - a4->begin;
        if (count > cap) {
            if (count > 0x2edc9445ed254ULL) {
                std_vector_Xlen_04340();
            }
            std_vector_Reallocate_03c00((long long*)a4, count);
            end = v.end;
        }
        for (void** i = v.begin; i != end; ++i) {
            Elem5768* cur = a4->end;
            if (a4->cap == cur) {
                bnet_Vector5768_EmplaceReallocate(a4, cur);
            } else {
                memset(cur, 0, sizeof(Elem5768));
                new (cur) Elem5768();
                a4->end = cur + 1;
            }
            a3(*i, a4->end - 1, a1[2], a1[3]);
            if (*(uint64_t*)a1[2] != 0) {
                return false;
            }
        }
        result = true;
    } else {
        if (err == 0x22) {
            if (!a6) {
                FixedText512_Format(a1[3], "%s: \"%s\" was null in JSON", a1[0], a2);
                *(uint64_t*)a1[2] = 0x1000000010002ULL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                        bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", a1[3] + 0x10);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", a1[3] + 0x10);
                    }
                }
            }
        } else {
            if (!a5) {
                FixedText512_Format(a1[3], "%s: \"%s\" not found in JSON", a1[0], a2);
                *(uint64_t*)a1[2] = 0x1000000010001ULL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                        bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", a1[0], a2);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", a1[0], a2);
                    }
                }
            }
        }
        result = false;
    }
    return result;
}
