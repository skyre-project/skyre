// name: bnet::Json::ReadArray_1413eb270  // src: GUESS (confidence: high) (JSON array field reader and element constructor/deserializer)
// sub_1413eb270: JSON array field reader and element constructor/deserializer
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413eb270_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413eb270_cur {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0x27];          // 21  src: SHAPE (embedded object: address only)
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned char unk68;                // 68
    unsigned char _pad_69[0x27];
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned char unkB8;                // B8
    unsigned char _pad_B9[0x7];
};
static_assert(sizeof(Struct_1413eb270_cur) == 0xC0, "Struct_1413eb270_cur layout");
}

extern "C" unsigned int ReadJsonArray_f1f30(void* json, char* name, long long* elements);  // 1413f1f30
extern "C" char* std_vector_0xE0_Reallocate(char** allocator, long long capacity);  // 141403730
extern "C" __declspec(noreturn) void std_vector_Xlen_042a0();
extern "C" void std_vector_Emplace_reallocate_f5c70(char** self, char* place);  // 1413f5c70
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct TempVec {
    void** begin;
    void** end;
    void** cap;
    TempVec() : begin(nullptr), end(nullptr), cap(nullptr) {}
    ~TempVec() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
    }
};
}

extern "C" bool sub_1413eb270(
    char** context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*a3)(void*, char*, char*, char*),
    char** allocator /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool allowNull /* src: GUESS (medium) */) {
    TempVec vec;
    unsigned int err = ReadJsonArray_f1f30(context[1], path, (long long*)&vec);
    bool result;
    if (err == 0) {
        void** end = vec.end;
        int64_t count = end - vec.begin;
        int64_t cap_bytes = allocator[2] - allocator[0];
        if ((uint64_t)count > (uint64_t)(cap_bytes / 0xE0)) {
            if ((uint64_t)count > 0x124924924924924ULL) {
                std_vector_Xlen_042a0();
            }
            std_vector_0xE0_Reallocate(allocator, count);
            end = vec.end;
        }
        for (void** it = vec.begin; it != end; ++it) {
            Struct_1413eb270_cur* cur = (Struct_1413eb270_cur*)allocator[1];
            if (allocator[2] == (char*)cur) {
                std_vector_Emplace_reallocate_f5c70(allocator, (char*)cur);
            } else {
                memset(&cur->unk21, 0, 0xBF);
                cur->unk00 = 0;
                cur->unk08 = 0;
                cur->unk10 = 0;
                cur->unk18 = 0;
                cur->unk20 = 0;
                cur->unk08 = cur->unk00;
                cur->unk48 = 0;
                cur->unk50 = 0;
                cur->unk58 = 0;
                cur->unk60 = 0;
                cur->unk68 = 0;
                cur->unk50 = cur->unk48;
                cur->unk90 = 0;
                cur->unk98 = 0;
                cur->unkA0 = 0;
                cur->unkA8 = 0;
                cur->unkB0 = 0;
                cur->unkB8 = 0;
                cur->unkA0 = cur->unk98;
                allocator[1] += 0xE0;
            }
            a3(*it, allocator[1] - 0xE0, context[2], context[3]);
            if (*(uint64_t*)context[2] != 0) {
                return false;
            }
        }
        result = true;
    } else {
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
            if (!optional) {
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
        result = false;
    }
    return result;
}
