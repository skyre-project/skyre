// name: std::_Move_backward<0x58>  // src: GUESS (confidence: high) (Backward-copies 0x58-byte records [a1,a2) into the region ending at a3, assigning two string fields per record; returns new cursor)
// locals: src: GUESS (confidence: medium) (named from their use)
// Backward-copies 0x58-byte records [a1,a2) into the region ending at a3, assigning two string fields per record; returns new cursor.
#include "global_names.h"  // global names

namespace {
// Struct_1412f33a0_src_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412f33a0_src_2 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412f33a0_src_2) == 0x30, "Struct_1412f33a0_src_2 layout");
}

namespace {
// Struct_1412f33a0_src: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1412f33a0_src {
    unsigned char _pad_0[0x8];
    unsigned long long text;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long chars;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x38];
};
static_assert(sizeof(Struct_1412f33a0_src) == 0x58, "Struct_1412f33a0_src layout");
}

namespace {
// Struct_1412f33a0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f33a0_a3 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412f33a0_a3) == 0x38, "Struct_1412f33a0_a3 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412f33a0(void* sourceBegin /* src: GUESS (medium) */, void* sourceEnd /* src: GUESS (medium) */, Struct_1412f33a0_a3* destEnd /* src: GUESS (medium) */) {
    char* cur = (char*)destEnd;
    if (sourceEnd != sourceBegin) {
        Struct_1412f33a0_src* src = (Struct_1412f33a0_src*)((char*)sourceEnd - 0x28);
        char* dst = (char*)&destEnd->unk30;
        do {
            dst -= 0x58;
            *(unsigned long long*)(cur - 0x58) = *(unsigned long long*)((char*)src - 0x30);
            *(unsigned char*)(dst - 0x28) = *(unsigned char*)((char*)src - 0x28);
            cur -= 0x58;
            *(unsigned long long*)(dst - 0x20) = *(unsigned long long*)((char*)src - 0x20);
            *(unsigned long long*)(dst - 0x18) = *(unsigned long long*)((char*)src - 0x18);
            *(unsigned long long*)(dst - 0x10) = *(unsigned long long*)((char*)src - 0x10);
            *(unsigned long long*)(dst - 0x8) = *(unsigned long long*)((char*)src - 0x8);
            *(unsigned int*)dst = *(unsigned int*)src;
            const char* text = str_Empty_19;
            if (src->text)
                text = (const char*)src->text;
            BSString_Set_0d710((BSStr*)(dst + 0x8), text, 0);
            const char* chars = str_Empty_19;
            if (src->chars)
                chars = (const char*)src->chars;
            BSString_Set_0d710((BSStr*)(dst + 0x18), chars, 0);
            --src;
        } while ((char*)((Struct_1412f33a0_src_2*)src)->unk28 != (char*)sourceBegin);
    }
    return cur;
}
