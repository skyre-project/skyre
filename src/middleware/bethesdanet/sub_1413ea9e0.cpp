// name: bnet::Json::ReadArray_1413ea9e0  // src: GUESS (confidence: high) (parses a JSON array field into a 0x60-byte element vector via a callback)
// sub_1413ea9e0: parses a JSON array field into a 0x60-byte element vector via a callback
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413ea9e0_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413ea9e0_cur_2 {
    unsigned char unk00[0x41];          // 00  src: SHAPE (embedded object: address only)
    unsigned char unk41[0x7];           // 41  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x1];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk49[0x7];           // 49  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x1];           // 50  src: SHAPE (embedded object: address only)
    unsigned char unk51[0x7];           // 51  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413ea9e0_cur_2) == 0x60, "Struct_1413ea9e0_cur_2 layout");
}

namespace {
// Struct_1413ea9e0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ea9e0_cur {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x7];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x7];
    unsigned char unk18;  // 18
    unsigned char _pad_19[0x7];
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char _pad_22[0x7];
    unsigned char unk29;  // 29
    unsigned char _pad_2A[0x7];
    unsigned char unk31;  // 31
    unsigned char _pad_32[0x7];
    unsigned char unk39;  // 39
    unsigned char _pad_3A[0x7];
    unsigned char unk41;  // 41
    unsigned char _pad_42[0x6];
    unsigned char unk48;                // 48
    unsigned char unk49;                // 49
    unsigned char _pad_4A[0x6];
    unsigned char unk50;                // 50
    unsigned char unk51;                // 51
    unsigned char _pad_52[0x6];
    unsigned char unk58;                // 58
    unsigned char unk59;                // 59
    unsigned char _pad_5A[0x3];
    unsigned char unk5D;  // 5D
    unsigned char _pad_5E[0x1];
    unsigned char unk5F;  // 5F
};
static_assert(sizeof(Struct_1413ea9e0_cur) == 0x60, "Struct_1413ea9e0_cur layout");
}

namespace {
struct VecHdr {
    char* begin;
    char* end;
    char* cap;
};
}

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int ReadJsonArray_f1f30(void* json, char* name, long long* elements);  // 1413f1f30
extern "C" void std_vector_0x60_Emplace_reallocate_f5750(VecHdr* self, char* end);  // 1413f5750
extern "C" char* std_vector_Reallocate_034f0(VecHdr* self, long long n);  // 1414034f0
extern "C" __declspec(noreturn) void std_vector_Xlen_04240();

namespace {
struct TempVec {
    void** begin;
    void** end;
    void** cap;

    __forceinline TempVec() : begin(nullptr), end(nullptr), cap(nullptr) {}
    __forceinline ~TempVec() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
    }
};
}

extern "C" bool sub_1413ea9e0(
    char** context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*a3)(void*, char*, char*, char*),
    VecHdr* alloc /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool allowNull /* src: GUESS (medium) */) {
    TempVec tmp;
    unsigned int err = ReadJsonArray_f1f30(context[1], path, reinterpret_cast<long long*>(&tmp));
    bool result;
    if (err == 0) {
        void** end = tmp.end;
        int64_t count = end - tmp.begin;
        int64_t cap = (alloc->cap - alloc->begin) / 0x60;
        if (static_cast<uint64_t>(count) > static_cast<uint64_t>(cap)) {
            if (static_cast<uint64_t>(count) > 0x2AAAAAAAAAAAAAALL) {
                std_vector_Xlen_04240();
            }
            std_vector_Reallocate_034f0(alloc, count);
            end = tmp.end;
        }
        for (void** it = tmp.begin; it != end; ++it) {
            Struct_1413ea9e0_cur* cur = (Struct_1413ea9e0_cur*)alloc->end;
            if (alloc->cap == (char*)cur) {
                std_vector_0x60_Emplace_reallocate_f5750(alloc, (char*)cur);
            } else {
                *(uint64_t*)&cur->unk21 = 0;
                *(uint64_t*)&cur->unk29 = 0;
                *(uint64_t*)&cur->unk31 = 0;
                *(uint64_t*)&cur->unk39 = 0;
                *reinterpret_cast<uint64_t*>((char*)((Struct_1413ea9e0_cur_2*)cur)->unk41) = 0;
                *reinterpret_cast<uint64_t*>((char*)((Struct_1413ea9e0_cur_2*)cur)->unk49) = 0;
                *reinterpret_cast<uint64_t*>((char*)((Struct_1413ea9e0_cur_2*)cur)->unk51) = 0;
                *(uint32_t*)&cur->unk59 = 0;
                *(uint16_t*)&cur->unk5D = 0;
                cur->unk5F = 0;
                *reinterpret_cast<uint64_t*>((char*)((Struct_1413ea9e0_cur_2*)cur)->unk00) = 0;
                *(uint64_t*)&cur->unk08 = 0;
                *(uint64_t*)&cur->unk10 = 0;
                *(uint64_t*)&cur->unk18 = 0;
                cur->unk20 = 0;
                *(uint64_t*)&cur->unk08 = *reinterpret_cast<uint64_t*>((char*)((Struct_1413ea9e0_cur_2*)cur)->unk00);
                *reinterpret_cast<uint64_t*>((char*)((Struct_1413ea9e0_cur_2*)cur)->unk48) = 0;
                *reinterpret_cast<uint64_t*>((char*)((Struct_1413ea9e0_cur_2*)cur)->unk50) = 0;
                *reinterpret_cast<uint64_t*>((char*)((Struct_1413ea9e0_cur_2*)cur)->unk58) = 0;
                alloc->end += 0x60;
            }
            a3(*it, alloc->end - 0x60, context[2], context[3]);
            if (*reinterpret_cast<uint64_t*>(context[2]) != 0) {
                return false;
            }
        }
        result = true;
    } else {
        if (err == 0x22) {
            if (!allowNull) {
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
        } else if (!optional) {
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
        result = false;
    }
    return result;
}
