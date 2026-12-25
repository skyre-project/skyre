// name: BSPlatform::BSUserContent::operator=  // src: GUESS (confidence: medium) (copy-assign a 0x2a8-byte record (a1 = *a2): BSFixedString-style fields (set via BSString::Set, an empty field becomes the shared empty string), plain scalars)
// sub_14125f640: copy-assign a 0x2a8-byte record (a1 = *a2): BSFixedString-style fields (set via sub_14010d710, an
// empty field becomes the shared empty string), plain scalars, and several embedded sub-objects copied by their own
// helpers (the helpers take (src, dst) for the 0x1b0..0x240 members). Returns a1.
#include "global_names.h"  // global names
extern "C" char DAT_141b58020[];   // shared empty string
extern "C" void BSString_Set_0d710(char* dst, const char* src, int n);  // 14010d710
extern "C" void BSPlatform_ContentId_assign(char* dst, char* src);  // 14058ef50
extern "C" void std_shared_ptr_assign_6f510(char* dst, char* src);  // 14126f510
extern "C" void BSTArray_std_shared_ptr_assign_62160(char* src, char* dst);  // 141262160
extern "C" void BSTArray_CopyTo_626c0(char* src, char* dst);  // 1412626c0
extern "C" void BSTArray_CopyTo_61eb0(char* src, char* dst);  // 141261eb0
extern "C" void CopyPlatformEntries(char* src, char* dst);  // 1405ac640
extern "C" void BSTArray_unsigned_int_assign_Rev(char* src, char* dst);  // 141262870
extern "C" void BSTArray_std_shared_ptr_assign_62410(char* src, char* dst);  // 141262410

#define SETSTR(off)                                                      do {                                                                     const char* s_ = *(const char**)(a2 + (off));                        BSString_Set_0d710(a1 + (off), s_ ? s_ : (const char*)str_Empty_19, 0);     } while (0)
#define COPY(T, off) (*(T*)(a1 + (off)) = *(T*)(a2 + (off)))

extern "C" char* sub_14125f640(char* a1, char* a2) {
    if (a1 != a2) {
    SETSTR(0x8);
    SETSTR(0x18);
    SETSTR(0x28);
    SETSTR(0x38);
    SETSTR(0x48);
    SETSTR(0x58);
    SETSTR(0x68);
    SETSTR(0x78);
    SETSTR(0x88);
    COPY(unsigned int, 0x98);
    SETSTR(0xa0);
    SETSTR(0xb0);
    COPY(unsigned long long, 0xc0);
    COPY(unsigned long long, 0xc8);
    BSPlatform_ContentId_assign(a1 + 0xd0, a2 + 0xd0);
    COPY(unsigned long long, 0xf8);
    COPY(unsigned char, 0x100);
    COPY(unsigned char, 0x101);
    COPY(unsigned char, 0x102);
    COPY(unsigned char, 0x103);
    COPY(unsigned char, 0x104);
    COPY(unsigned char, 0x105);
    COPY(unsigned char, 0x106);
    COPY(unsigned char, 0x107);
    COPY(unsigned char, 0x108);
    COPY(unsigned char, 0x109);
    COPY(unsigned char, 0x10a);
    COPY(unsigned char, 0x10b);
    COPY(unsigned char, 0x10c);
    COPY(unsigned char, 0x10d);
    COPY(unsigned char, 0x10e);
    COPY(unsigned char, 0x10f);
    COPY(unsigned char, 0x110);
    COPY(unsigned char, 0x111);
    COPY(unsigned char, 0x112);
    COPY(unsigned int, 0x114);
    COPY(unsigned int, 0x118);
    SETSTR(0x120);
    COPY(unsigned int, 0x130);
    COPY(unsigned long long, 0x138);
    COPY(unsigned long long, 0x140);
    COPY(unsigned long long, 0x148);
    COPY(unsigned int, 0x150);
    COPY(unsigned int, 0x154);
    COPY(unsigned long long, 0x158);
    COPY(unsigned long long, 0x160);
    COPY(unsigned long long, 0x168);
    COPY(unsigned long long, 0x170);
    COPY(unsigned long long, 0x178);
    COPY(unsigned long long, 0x180);
    COPY(unsigned long long, 0x188);
    std_shared_ptr_assign_6f510(a1 + 0x190, a2 + 0x190);
    std_shared_ptr_assign_6f510(a1 + 0x1a0, a2 + 0x1a0);
    BSTArray_std_shared_ptr_assign_62160(a2 + 0x1b0, a1 + 0x1b0);
    BSTArray_CopyTo_626c0(a2 + 0x1c8, a1 + 0x1c8);
    BSTArray_CopyTo_61eb0(a2 + 0x1e0, a1 + 0x1e0);
    CopyPlatformEntries(a2 + 0x1f8, a1 + 0x1f8);
    BSTArray_unsigned_int_assign_Rev(a2 + 0x210, a1 + 0x210);
    BSTArray_std_shared_ptr_assign_62410(a2 + 0x228, a1 + 0x228);
    CopyPlatformEntries(a2 + 0x240, a1 + 0x240);
    COPY(unsigned char, 0x258);
    COPY(unsigned char, 0x259);
    SETSTR(0x260);
    SETSTR(0x270);
    COPY(unsigned char, 0x280);
    COPY(unsigned long long, 0x288);
    COPY(unsigned long long, 0x290);
    COPY(unsigned long long, 0x298);
    COPY(unsigned long long, 0x2a0);
    }
    return a1;
}
