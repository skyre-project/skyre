// name: BSTArray<MarketplaceContent,BSTArrayHeapAllocator>::ConstructItems  // src: GUESS (confidence: medium) (copy-constructs one 0x170-byte element at a reserved index of the array; method name from LE map)
// sub_140123a20 -- slot-construct: copy-constructs a 0x170-byte record (same member-wise copy
// as sub_14011e4b0, inlined here) into element `idx` of the global record array
// (DAT_14369ade8 + idx * 0x170) from `src`. Record layout:
//   +0x00,+0x20,+0x40,+0x60  four std::string members (copy-constructed)
//   +0x80                    BSString (zeroed, then BSString::Set(src c_str, 0))
//   +0x90                    sub-object copied by its own copy helper
//   +0xa8..+0xb8             three qwords;  +0xc0..+0xd0 five dwords
//   +0xd4..+0xe8             twenty-one flag bytes (copied one by one)
//   +0xf0..+0x108            four qwords
//   +0x110, +0x128           sub-objects copied by their own helpers
//   +0x140, +0x158           two sub-objects copied by the same helper
// (no return value)

#include "mem_init_alloc_free_fld.h"
#include "global_names.h"  // global names

namespace {
// Struct_140123a20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140123a20_self {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x20];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x20];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x80];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x18];         // 110  src: SHAPE (embedded object: address only)
    unsigned char unk128[0x18];         // 128  src: SHAPE (embedded object: address only)
    unsigned char unk140[0x18];         // 140  src: SHAPE (embedded object: address only)
    unsigned char unk158[0x8];          // 158  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140123a20_self) == 0x160, "Struct_140123a20_self layout");
}

struct BSStr {
    char*    data;
    unsigned lencap;
};

extern "C" void std_string_ctor_0cbc0(void* dst, const void* src);  // 14010cbc0: std::string copy-ctor
extern "C" bool BSString_Set_0d710(void*, const char*, unsigned);  // 14010d710: BSString::Set
extern "C" void Rec_ctor_e7ac0(void* dst, const void* src);  // 140ce7ac0: +0x90 sub-object copy
extern "C" void std_vector_T_ctor_1eff0(void* dst, const void* src);  // 14011eff0: +0x110 sub-object copy
extern "C" void std_vector_T32_ctor(void* dst, const void* src);  // 140119be0: +0x128 sub-object copy
extern "C" void BSTArray_BSFixedString_ctor(void* dst, const void* src);  // 14011f300: +0x140/+0x158 sub-object copy

extern "C" char* DAT_14369ade8;   // base of the record array

static inline const char* cstr(const BSStr* s) { return s->data ? s->data : ""; }

#define CPY(T, off) FLD<T>(self, off) = FLD<T>((void*)src, off)

extern "C" void sub_140123a20(void*, unsigned idx, void*, const char* src)
{
    try {
        Struct_140123a20_self* self = (Struct_140123a20_self*)(g_pRecord_2 + (unsigned long long)idx * 0x170);
        std_string_ctor_0cbc0(self, src);
        std_string_ctor_0cbc0((char*)&self->unk20, src + 0x20);
        std_string_ctor_0cbc0((char*)&self->unk40, src + 0x40);
        std_string_ctor_0cbc0((char*)&self->unk60, src + 0x60);

        BSStr* s80 = (BSStr*)&self->unk80;
        s80->data = 0;
        s80->lencap = 0;
        BSString_Set_0d710(s80, cstr((const BSStr*)(src + 0x80)), 0);

        Rec_ctor_e7ac0((char*)&self->unk90, src + 0x90);
        CPY(unsigned long long, 0xa8);
        CPY(unsigned long long, 0xb0);
        CPY(unsigned long long, 0xb8);
        CPY(unsigned, 0xc0);
        CPY(unsigned, 0xc4);
        CPY(unsigned, 0xc8);
        CPY(unsigned, 0xcc);
        CPY(unsigned, 0xd0);
        CPY(char, 0xd4);
        CPY(char, 0xd5);
        CPY(char, 0xd6);
        CPY(char, 0xd7);
        CPY(char, 0xd8);
        CPY(char, 0xd9);
        CPY(char, 0xda);
        CPY(char, 0xdb);
        CPY(char, 0xdc);
        CPY(char, 0xdd);
        CPY(char, 0xde);
        CPY(char, 0xdf);
        CPY(char, 0xe0);
        CPY(char, 0xe1);
        CPY(char, 0xe2);
        CPY(char, 0xe3);
        CPY(char, 0xe4);
        CPY(char, 0xe5);
        CPY(char, 0xe6);
        CPY(char, 0xe7);
        CPY(char, 0xe8);
        CPY(unsigned long long, 0xf0);
        CPY(unsigned long long, 0xf8);
        CPY(unsigned long long, 0x100);
        CPY(unsigned long long, 0x108);
        std_vector_T_ctor_1eff0((char*)&self->unk110, src + 0x110);
        std_vector_T32_ctor((char*)&self->unk128, src + 0x128);
        BSTArray_BSFixedString_ctor((char*)&self->unk140, src + 0x140);
        BSTArray_BSFixedString_ctor((char*)&self->unk158, src + 0x158);
    } catch (...) {
        throw;
    }
}
