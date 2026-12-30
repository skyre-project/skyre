// name: bnet::Json::ReadArray_14144dc80  // src: GUESS (confidence: high) (deserializes a JSON array of 0x1938-byte records via callback and logs missing/null errors)
// sub_14144dc80: deserializes a JSON array of 0x1938-byte records via callback and logs missing/null errors
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonArray_f1f30(void* json, char* name, long long* elements);  // 1413f1f30
extern "C" void* std_vector_0x1938_Reallocate(long long* a1, long long capacity);  // 141455a90
extern "C" void std_vector_Xlen_56440();  // 141456440

extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" void* bnet_Catalog_ItemDetails_ctor(void* record);  // 141443200
extern "C" void Vector1938_EmplaceReallocate(void* list, void* position);  // 141450530

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct Elem1938 {
    char pad[0x1598];
    uint64_t f1598;
    uint64_t f15a0;
    uint64_t f15a8;
    uint64_t f15b0;
    char tail[0x1938 - 0x15b8];
};

struct ElemVec {
    Elem1938* first;
    Elem1938* last;
    Elem1938* end;
};

struct TempPtrVec {
    void** first;
    void** last;
    void** end;

    __forceinline TempPtrVec() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~TempPtrVec() {
        if (first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(first);
        }
    }
};

}  // namespace

extern "C" bool sub_14144dc80(
    char** context /* src: GUESS (medium) */,
    char* a2,
    void (*a3)(void*, void*, char*, char*, int),
    ElemVec* list /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool nullable /* src: GUESS (medium) */,
    int a7) {
    TempPtrVec vec;
    unsigned int err = ReadJsonArray_f1f30(context[1], a2, reinterpret_cast<long long*>(&vec));
    if (err == 0) {
        void** end = vec.last;
        uint64_t count = end - vec.first;
        uint64_t cap = list->end - list->first;
        if (count > cap) {
            if (count > 0x7FFFFFFFFFFFFFFFULL / sizeof(Elem1938)) {
                std_vector_Xlen_56440();
            }
            std_vector_0x1938_Reallocate(reinterpret_cast<long long*>(list), count);
            end = vec.last;
        }
        for (void** it = vec.first; it != end; ++it) {
            Elem1938* cur = list->last;
            if (list->end == cur) {
                Vector1938_EmplaceReallocate(list, cur);
            } else {
                memset(cur, 0, sizeof(Elem1938));
                bnet_Catalog_ItemDetails_ctor(cur);
                cur->f1598 = 0;
                cur->f15a0 = 0;
                cur->f15a8 = 0;
                cur->f15b0 = 0;
                list->last = cur + 1;
            }
            a3(*it, list->last - 1, context[2], context[3], a7);
            if (*reinterpret_cast<uint64_t*>(context[2]) != 0) {
                return false;
            }
        }
        return true;
    }

    if (err == 0x22) {
        if (!nullable) {
            FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], a2);
            *reinterpret_cast<uint64_t*>(context[2]) = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted()) {
                    if (static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                        bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s", context[3] + 0x10);
                    }
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s", context[3] + 0x10);
                }
            }
        }
    } else {
        if (!optional) {
            FixedText512_Format(context[3], "%s: \"%s\" not found in JSON", context[0], a2);
            *reinterpret_cast<uint64_t*>(context[2]) = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted()) {
                    if (static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                        bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context[0], a2);
                    }
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context[0], a2);
                }
            }
        }
    }
    return false;
}
