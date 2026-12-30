// name: bnet::Json::ReadArray_1413eb5c0  // src: GUESS (confidence: high) (reads a JSON array field and populates a vector of 0x38-byte elements via a callback)
// sub_1413eb5c0: reads a JSON array field and populates a vector of 0x38-byte elements via a callback
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void std_vector_Xlen_74240(void);  // 141274240
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonArray_f1f30(void* json, char* name, long long* elements);  // 1413f1f30
extern "C" char* std_vector_Reallocate_03800(char** self, long long capacity);  // 141403800

extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_Vector38_EmplaceReallocate(void* self, void* where);  // 1413f5ea0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct Elem38 {
    uint64_t f0;
    uint64_t f1;
    uint64_t f2;
    uint64_t f3;
    uint64_t f4;
    uint64_t f5;
    uint64_t f6;
};

struct TargetVec {
    Elem38* first;
    Elem38* last;
    Elem38* end;
};

struct TempVec {
    void** first;
    void** last;
    void** end;

    __forceinline TempVec() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~TempVec() {
        if (first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(first);
        }
    }
};

struct Context {
    const char* name;
    void* json;
    uint64_t* err;
    char* err_buf;
};

}  // namespace

extern "C" unsigned int sub_1413eb5c0(
    Context* arr /* src: GUESS (low) */,
    char* path /* src: GUESS (medium) */,
    void (*a3)(void*, Elem38*, uint64_t*, char*),
    TargetVec* items /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool allowNull /* src: GUESS (medium) */) {
    TempVec temp;
    unsigned int res = ReadJsonArray_f1f30(arr->json, path, reinterpret_cast<long long*>(&temp));
    bool ret;
    if (res == 0) {
        void** end = temp.last;
        ptrdiff_t count = end - temp.first;
        ptrdiff_t cap = items->end - items->first;
        if (static_cast<size_t>(count) > static_cast<size_t>(cap)) {
            if (static_cast<size_t>(count) > 0x492492492492492ULL) {
                std_vector_Xlen_74240();
            }
            std_vector_Reallocate_03800(reinterpret_cast<char**>(items), count);
            end = temp.last;
        }
        for (void** i = temp.first; i != end; ++i) {
            Elem38* cur = items->last;
            if (items->end == cur) {
                bnet_Vector38_EmplaceReallocate(items, cur);
            } else {
                cur->f0 = 0;
                cur->f1 = 0;
                cur->f2 = 0;
                cur->f3 = 0;
                cur->f4 = 0;
                cur->f5 = 0;
                cur->f6 = 0;
                items->last = cur + 1;
            }
            a3(*i, items->last - 1, arr->err, arr->err_buf);
            if (*arr->err != 0) {
                ret = false;
                return (bool)(ret);
            }
        }
        ret = true;
    } else {
        if (res == 0x22) {
            if (!allowNull) {
                FixedText512_Format(arr->err_buf, "%s: \"%s\" was null in JSON", arr->name, path);
                *arr->err = 0x1000000010002ULL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                        bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s", arr->err_buf + 0x10);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s", arr->err_buf + 0x10);
                    }
                }
            }
        } else {
            if (!optional) {
                FixedText512_Format(arr->err_buf, "%s: \"%s\" not found in JSON", arr->name, path);
                *arr->err = 0x1000000010001ULL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                        bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", arr->name, path);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", arr->name, path);
                    }
                }
            }
        }
        ret = false;
    }
    return (bool)(ret);
}
