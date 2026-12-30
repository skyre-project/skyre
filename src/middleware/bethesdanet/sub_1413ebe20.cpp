// name: bnet::Json::ReadArray_1413ebe20  // src: GUESS (confidence: high) (JSON array field reader and vector emplacer (element size 0xED0))
// JSON array field reader and vector emplacer (element size 0xED0)
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* bnet_Mods_CollectionInfo_ctor(char* self);  // 14134d980
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonArray_f1f30(void* json, char* name, long long* elements);  // 1413f1f30
extern "C" long long std_vector_Emplace_reallocate_f6410(long long* self, long long place);  // 1413f6410
extern "C" void Vec0xED0_Reallocate(void* list, size_t newCap);  // 141403b40
extern "C" __declspec(noreturn) void std_vector_Xlen_04320();

extern "C" unsigned int DAT_1420d5040;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct ElemED0 {
    char data[0xED0];
};

struct ElemVec {
    ElemED0* first;
    ElemED0* last;
    ElemED0* end;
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

struct JsonCtx {
    const char* name;
    void* json;
    uint64_t* err;
    char* errBuf;
};

}  // namespace

extern "C" bool sub_1413ebe20(
    JsonCtx* context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*convertItem /* src: GUESS (low) */)(void*, ElemED0*, uint64_t*, char*),
    ElemVec* list /* src: GUESS (medium) */,
    bool mayBeMissing /* src: GUESS (low) */,
    bool mayBeNull /* src: GUESS (low) */) {
    TempPtrVec vec;
    unsigned int err = ReadJsonArray_f1f30(context->json, path, reinterpret_cast<long long*>(&vec));
    if (err == 0) {
        void** end = vec.last;
        size_t count = end - vec.first;
        size_t cap = list->end - list->first;
        if (count > cap) {
            if (count > 0x11485F0E0ACD3BULL) {
                std_vector_Xlen_04320();
            }
            Vec0xED0_Reallocate(list, count);
            end = vec.last;
        }
        for (void** it = vec.first; it != end; ++it) {
            ElemED0* cur = list->last;
            if (list->end == cur) {
                std_vector_Emplace_reallocate_f6410(reinterpret_cast<long long*>(list), reinterpret_cast<long long>(cur));
            } else {
                memset(cur, 0, sizeof(ElemED0));
                bnet_Mods_CollectionInfo_ctor(reinterpret_cast<char*>(cur));
                list->last = cur + 1;
            }
            convertItem(*it, list->last - 1, context->err, context->errBuf);
            if (*context->err != 0) {
                return false;
            }
        }
        return true;
    }

    if (err == 0x22) {
        if (!mayBeNull) {
            FixedText512_Format(context->errBuf, "%s: \"%s\" was null in JSON", context->name, path);
            *context->err = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s", context->errBuf + 0x10);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s", context->errBuf + 0x10);
                }
            }
        }
    } else {
        if (!mayBeMissing) {
            FixedText512_Format(context->errBuf, "%s: \"%s\" not found in JSON", context->name, path);
            *context->err = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context->name, path);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context->name, path);
                }
            }
        }
    }
    return false;
}
