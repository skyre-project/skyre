// name: std::string::substr  // src: GUESS (confidence: high) (SSO check at +0x18 vs 16, throws out_of_range when pos exceeds size, builds new string from data+pos)
#include <windows.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140114ad0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140114ad0_a2 {
    char* unk00;                        // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140114ad0_a2) == 0x20, "Struct_140114ad0_a2 layout");
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void std_String_base_Xran(void);  // 140114ab0

extern "C" long long* sub_140114ad0(long long* object /* src: GUESS (low) */, Struct_140114ad0_a2* a2, unsigned long long a3, unsigned long long a4) {
    unsigned long long size = a2->unk10;
    if (size < a3) {
        std_String_base_Xran();
        __assume(0);
    }
    unsigned long long rem = size - a3;
    if (rem < a4)
        a4 = rem;
    char* data = (char*)a2;
    if (a2->unk18 >= 0x10)
        data = a2->unk00;
    return std_string_assign_0d1b0(object, data + a3, a4);
}
