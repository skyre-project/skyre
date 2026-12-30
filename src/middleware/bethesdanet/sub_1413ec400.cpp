// name: bnet::Json::ReadArray_1413ec400  // src: GUESS (confidence: high) (parses a JSON array into a vector of 0x1C8-byte records via a callback)
// sub_1413ec400: parses a JSON array into a vector of 0x1C8-byte records via a callback.
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413ec400_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ec400_cur {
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
    unsigned char _pad_69[0xFF];
    unsigned long long unk168;          // 168
    unsigned long long unk170;          // 170
    unsigned long long unk178;          // 178
    unsigned long long unk180;          // 180
    unsigned char unk188;               // 188
    unsigned char _pad_189[0x1F];
    unsigned char unk1A8;  // 1A8
    unsigned char _pad_1A9[0x7];
    unsigned long long unk1B0;          // 1B0
    unsigned long long unk1B8;          // 1B8
    unsigned int unk1C0;                // 1C0
    unsigned char _pad_1C4[0x4];
};
static_assert(sizeof(Struct_1413ec400_cur) == 0x1C8, "Struct_1413ec400_cur layout");
}

extern "C" __declspec(noreturn) void std_vector_Xlen_742c0();
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonArray_f1f30(void* json, char* name, long long* elements);  // 1413f1f30
extern "C" char* std_vector_Emplace_reallocate_f6b40(char** vector, char* where);  // 1413f6b40
extern "C" long long* std_vector_0x1C8_Reallocate(long long* items, long long capacity);  // 141403e40

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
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

struct OutVec {
    char* first;
    char* last;
    char* end;
};
}

extern "C" bool sub_1413ec400(
    char** context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*a3)(void*, char*, char*, char*),
    OutVec* vector /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool allowNull /* src: GUESS (medium) */) {
    TempVec v;
    unsigned int err = ReadJsonArray_f1f30(context[1], path, (long long*)&v);
    if (err == 0) {
        void** end = v.last;
        intptr_t count = end - v.first;
        intptr_t cap = (vector->end - vector->first) / 0x1C8;
        if ((uintptr_t)count > (uintptr_t)cap) {
            if ((uintptr_t)count > 0x8FB823EE08FB82ULL) {
                std_vector_Xlen_742c0();
            }
            std_vector_0x1C8_Reallocate((long long*)vector, count);
            end = v.last;
        }
        for (void** i = v.first; i != end; ++i) {
            Struct_1413ec400_cur* cur = (Struct_1413ec400_cur*)vector->last;
            if (vector->end != (char*)cur) {
                memset(&cur->unk21, 0, 0x1A7);
                _ReadWriteBarrier();
                cur->unk00 = 0;
                cur->unk08 = 0;
                cur->unk10 = 0;
                cur->unk18 = 0;
                cur->unk20 = 0;
                _ReadWriteBarrier();
                cur->unk08 = cur->unk00;
                cur->unk48 = 0;
                cur->unk50 = 0;
                cur->unk58 = 0;
                cur->unk60 = 0;
                cur->unk68 = 0;
                _ReadWriteBarrier();
                cur->unk50 = cur->unk48;
                cur->unk168 = 0;
                cur->unk170 = 0;
                cur->unk178 = 0;
                cur->unk180 = 0;
                cur->unk188 = 0;
                _ReadWriteBarrier();
                cur->unk170 = cur->unk168;
                cur->unk1A8 = 0;
                cur->unk1B0 = 0;
                cur->unk1B8 = 0;
                cur->unk1C0 = 0x11;
                vector->last += 0x1C8;
            } else {
                std_vector_Emplace_reallocate_f6b40((char**)vector, (char*)cur);
            }
            a3(*i, vector->last - 0x1C8, context[2], context[3]);
            if (*(uint64_t*)context[2] != 0) {
                return false;
            }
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
    return false;
}
