// name: std::vector<0x58>::vector_Copy  // src: GUESS (confidence: high) (copy-construct a vector of 0x58-byte records (two BSStrings each) from a2 into a1, freeing on throw)
// sub_141288480: copy-construct a vector of 0x58-byte records (two BSStrings each) from a2 into a1, freeing on throw.
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141288480_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141288480_dst {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x7];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned long long unk38;           // 38
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_141288480_dst) == 0x58, "Struct_141288480_dst layout");
}

namespace {
// Struct_141288480_src: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141288480_src {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x7];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    char* unk38;  // 38
    unsigned char _pad_40[0x8];
    char* unk48;  // 48
    unsigned char _pad_50[0x8];
};
static_assert(sizeof(Struct_141288480_src) == 0x58, "Struct_141288480_src layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void std_vector_Xlen_8a6d0(void* p);  // 14128a6d0
extern "C" void std_vector_Tidy_89fb0(void* p);  // 141289fb0
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_141288480(unsigned long long* dest /* src: GUESS (medium) */, long long* source /* src: GUESS (medium) */) {
    dest[0] = 0;
    dest[1] = 0;
    dest[2] = 0;
    long long d = source[1] - source[0];
    unsigned long long n = d / 0x58;
    if (n) {
        if (n > 0x2E8BA2E8BA2E8BAULL)
            std_vector_Xlen_8a6d0(dest);
        unsigned long long bytes = 0x58 * n;
        unsigned long long p = MemoryManager_AllocAligned_0ec50(bytes);
        dest[0] = p;
        dest[1] = p;
        unsigned long long base = dest[0];
        dest[2] = bytes + base;
        Struct_141288480_dst* dst = (Struct_141288480_dst*)base;
        long long e = source[1];
        Struct_141288480_src* src = (Struct_141288480_src*)source[0];
        while ((long long)src != e) {
            *(unsigned long long*)dst = *(unsigned long long*)src;
            dst->unk08 = src->unk08;
            dst->unk10 = src->unk10;
            dst->unk18 = src->unk18;
            dst->unk20 = src->unk20;
            dst->unk28 = src->unk28;
            dst->unk30 = src->unk30;
            dst->unk38 = 0;
            dst->unk40 = 0;
            const char* sourceText = src->unk38 ? (const char*)src->unk38 : str_Empty_19;
            try {
                BSString_Set_0d710((BSStr*)&dst->unk38, sourceText, 0);
                dst->unk48 = 0;
                dst->unk50 = 0;
                const char* sourceLabel = src->unk48 ? (const char*)src->unk48 : str_Empty_19;
                BSString_Set_0d710((BSStr*)&dst->unk48, sourceLabel, 0);
                ++dst;
                ++src;
            } catch (...) {
                std_vector_Tidy_89fb0(dest);
                throw;
            }
        }
        dest[1] = (unsigned long long)dst;
    }
    return dest;
}
