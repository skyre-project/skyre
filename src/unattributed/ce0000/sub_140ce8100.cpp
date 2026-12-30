// name: FormatNumberedName  // src: GUESS (confidence: medium) (decimal id, delimiter, then optional name)
// sub_140ce8100 -- format "<number><delimiter><name>" into the string `out`: the unsigned int at
// *rec is rendered in decimal into a temporary std::string, assigned to `out`, then the
// delimiter string and the name (C string at rec+8, or "" when null) are appended.
// Returns the result of the final append.
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140ce8100_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce8100_out;

namespace {
// Struct_140ce8100_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce8100_rec {
    unsigned int number;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    char* name;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140ce8100_rec) == 0x10, "Struct_140ce8100_rec layout");
}
extern "C" long long* std_string_assign_0d1b0(void*, const void*, unsigned long long);  // 14010d1b0
extern "C" bool BSString_Set_0d710(void*, const char*, unsigned int);  // 14010d710
extern "C" void* BSString_Append_497e0(void*, const char*);  // 1401497e0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" __m128i DAT_141b5c0d0;
extern "C" char DAT_1417f5da0[];
extern "C" char DAT_141b58020[];
namespace {
struct TmpStr {
    char buf[16];
    unsigned long long size, cap;
    ~TmpStr() {
        if (cap >= 16) {
            char* heapPtr = *(char**)buf;  // src: GUESS (medium)
            unsigned long long allocSize = cap + 1;  // src: GUESS (medium)
            if (allocSize >= 0x1000) {
                allocSize += 0x27;
                char* base = *(char**)(heapPtr - 8);  // src: GUESS (medium)
                if ((unsigned long long)(heapPtr - base - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
                heapPtr = base;
            }
            operator_delete_sized(heapPtr, allocSize);
        }
    }
};
}
extern "C" void* sub_140ce8100(Struct_140ce8100_rec* rec /* src: GUESS (medium) */, Opaque_140ce8100_out* out /* src: GUESS (medium) */) {
    char digits[21];  // src: GUESS (high)
    char* digitsEnd = digits + 21;  // src: GUESS (high)
    char* first = digitsEnd;  // src: GUESS (medium)
    unsigned value = rec->number;  // src: GUESS (high)
    // render decimal digits right-to-left
    do {
        *--first = value % 10 + '0';
        value /= 10;
    } while (value);
    {
        TmpStr tmp;  // src: GUESS (medium)
        _mm_storeu_si128((__m128i*)&tmp.size, _mm_load_si128(&kInt4_0_0_f_0));
        tmp.buf[0] = 0;
        if (first != digitsEnd) std_string_assign_0d1b0(&tmp, first, digitsEnd - first);
        const char* text = tmp.buf;  // src: GUESS (medium)
        if (tmp.cap >= 16) text = *(const char**)tmp.buf;
        BSString_Set_0d710(out, text, 0);
    }
    BSString_Append_497e0(out, str_Dot);
    const char* name = rec->name;  // src: GUESS (high)
    if (!name) name = str_Empty_19;
    return BSString_Append_497e0(out, name);
}
