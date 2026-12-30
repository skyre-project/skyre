// name: bnet::FixedVector<0xC0,12>::emplace_back  // src: GUESS (confidence: high) (FixedVector<0xC0, 12> emplace/grow back element)
// sub_141405950: FixedVector<0xC0, 12> emplace/grow back element
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141405950_src_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141405950_src_2 {
    unsigned char _pad_0[0xC0];
    unsigned char nextElement[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141405950_src_2) == 0xC8, "Struct_141405950_src_2 layout");
}

namespace {
// Struct_141405950_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141405950_src {
    unsigned char _pad_0[0x60];
    long long unk60;                    // 60
    char unk68;                         // 68
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_141405950_src) == 0x70, "Struct_141405950_src layout");
}

namespace {
// Struct_141405950_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141405950_a1 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141405950_a1) == 0x78, "Struct_141405950_a1 layout");
}

namespace {
// Struct_141405950_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141405950_dst {
    unsigned char _pad_0[0x48];
    long long unk48;                    // 48
    unsigned char unk50[0x60];          // 50  src: SHAPE (embedded object: address only)
    long long unkB0;                    // B0
    char unkB8;                         // B8
    unsigned char _pad_B9[0x7];
};
static_assert(sizeof(Struct_141405950_dst) == 0xC0, "Struct_141405950_dst layout");
}

namespace {
// Struct_141405950_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141405950_elem {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x27];
    long long unk48;                    // 48
    long long unk50;                    // 50
    long long unk58;                    // 58
    long long unk60;                    // 60
    long long unk68;                    // 68
    char unk70;                         // 70
    unsigned char _pad_71[0x3F];
    long long unkB0;                    // B0
    char unkB8;                         // B8
    unsigned char _pad_B9[0x7];
};
static_assert(sizeof(Struct_141405950_elem) == 0xC0, "Struct_141405950_elem layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" __declspec(noreturn) void std_vector_Xlen_742e0();
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" char* FixedString_FixedString_Move_7c470(char* dst, char* source);  // 14137c470
extern "C" void std_vector_Emplace_reallocate_f7dd0(void* self, void* place, void* item);  // 1413f7dd0
extern "C" long long std_vector_emplace_back_f9660(long long* self);  // 1413f9660
extern "C" void FixedVector_DestroyInline_fc890(char* self);  // 1413fc890
extern "C" __int64 std_vector_Reallocate_03f10(__int64* self, __int64 capacity);  // 141403f10

extern "C" unsigned int DAT_1420d5024;

namespace {
struct ElemC0 {
    char pad[0xC0];
};
}

extern "C" char* sub_141405950(Struct_141405950_a1* elements /* src: GUESS (medium) */) {
    ElemC0* first = (ElemC0*)((long long*)elements)[0];
    ElemC0* last = (ElemC0*)((long long*)elements)[1];
    if (first != last) {
        std_vector_emplace_back_f9660((long long*)elements);
        ((long long*)elements)[3] = ((ElemC0*)((long long*)elements)[1] - (ElemC0*)((long long*)elements)[0]);
        return (char*)((long long*)elements)[1] - 0xC0;
    }

    unsigned long long newSize = (unsigned long long)((long long*)elements)[3] + 1;
    if (newSize > 12) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
                bnet_Logger_Log_bnet_BdkMemoryLogT(
                    (void*)3,
                    "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                    "FixedVector size exceeded original capacity, memory will be allocated");
            }
            if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                bnet_ReportLog_bdk_memory(
                    (void*)3,
                    "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                    "FixedVector size exceeded original capacity, memory will be allocated");
            }
        }

        unsigned long long cap = (ElemC0*)((long long*)elements)[2] - (ElemC0*)((long long*)elements)[0];
        if (newSize > cap) {
            if (newSize > 0x155555555555555ULL) {
                std_vector_Xlen_742e0();
            }
            std_vector_Reallocate_03f10((long long*)elements, newSize);
        }

        unsigned long long i = 0;
        if ((unsigned long long)((long long*)elements)[3] > 0) {
            Struct_141405950_src* src = (Struct_141405950_src*)&elements->unk70;
            do {
                Struct_141405950_dst* dst = (Struct_141405950_dst*)((long long*)elements)[1];
                if ((char*)((long long*)elements)[2] == (char*)dst) {
                    std_vector_Emplace_reallocate_f7dd0(elements, dst, (char*)src - 0x50);
                } else {
                    FixedString_FixedString_Move_0c6e0((long long*)dst, (long long*)((char*)src - 0x50));
                    dst->unk48 = *(long long*)((char*)src - 0x8);
                    FixedString_FixedString_Move_7c470((char*)&dst->unk50, (char*)src);
                    dst->unkB0 = src->unk60;
                    dst->unkB8 = src->unk68;
                    ((long long*)elements)[1] += 0xC0;
                }
                ++i;
                src = (Struct_141405950_src*)((Struct_141405950_src_2*)src)->nextElement;
            } while (i < (unsigned long long)((long long*)elements)[3]);
        }

        FixedVector_DestroyInline_fc890((char*)elements);
        std_vector_emplace_back_f9660((long long*)elements);
        ((long long*)elements)[3] = ((ElemC0*)((long long*)elements)[1] - (ElemC0*)((long long*)elements)[0]);
        return (char*)((long long*)elements)[1] - 0xC0;
    }

    unsigned long long off = newSize * 0xC0;
    Struct_141405950_elem* elem = (Struct_141405950_elem*)((char*)elements - 0xA0 + off);
    memset((char*)elements - 0x98 + off, 0, 0xB8);
    _ReadWriteBarrier();
    elem->unk00 = 0;
    elem->unk08 = 0;
    elem->unk10 = 0;
    elem->unk18 = 0;
    elem->unk20 = 0;
    _ReadWriteBarrier();
    elem->unk08 = elem->unk00;
    elem->unk48 = 0;
    elem->unk50 = 0;
    elem->unk58 = 0;
    elem->unk60 = 0;
    elem->unk68 = 0;
    elem->unk70 = 0;
    _ReadWriteBarrier();
    elem->unk58 = elem->unk50;
    elem->unkB0 = 0;
    elem->unkB8 = 0;
    ++((long long*)elements)[3];
    return (char*)elem;
}
