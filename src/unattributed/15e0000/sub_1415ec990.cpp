// name: FormatUIntWithThousandsSeparators  // src: GUESS (confidence: medium) (formats unsigned value to decimal, inserts ',' every three digits into std::string)
#include "skd_ints.h"
#include "global_names.h"
// sub_1415ec990 -- format an unsigned integer into a std::string with thousands separators (',' every 3 digits).
// The inner insert is the inlined std::string::insert(pos, 1, ',') growth path.
extern "C" int crt_sprintf_s_18990(char*, unsigned long long, char*, unsigned long long);  // 140118990: sprintf_s
extern "C" long long* std_string_assign_0d1b0(void*, const void*, unsigned long long);  // 14010d1b0: std::string::assign
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long);  // 14010ec50: MemoryManager_AllocAligned
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
extern "C" void* crt_memmove(void*, void*, unsigned long long);  // 1415a97f2
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void ThrowStringLengthError();  // 14010f150: ThrowStringLengthError
extern "C" void std_String_base_Xran();  // 140114ab0: ThrowInvalidStringPosition
extern "C" char DAT_141b58508[];
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
namespace {
struct Str {
    union {
        char* ptr;
        char buf[16];
    };
    unsigned long long size;
    unsigned long long cap;
};
}
extern "C" void sub_1415ec990(Str* str /* src: GUESS (high) */, unsigned value /* src: GUESS (high) */) {
    char digits[0x80];  // src: GUESS (medium) formatted decimal text
    crt_sprintf_s_18990(digits, 0x80, str_D_2, value);
    u64 i = 0;  // src: GUESS (medium) scan index over digits
    int lastIdx = 0;  // src: GUESS (medium) index of the terminating NUL minus one
    do {
        if (digits[i] == 0) {
            lastIdx = (int)i - 1;
            break;
        }
        i++;
    } while (i < 0x80);
    int groupPos = 1;  // src: GUESS (medium) 1-based digit position counted from the right
    s64 digitLen = -1;  // src: GUESS (medium) strlen of digits
    do { digitLen++; } while (digits[digitLen] != 0);
    std_string_assign_0d1b0(str, digits, digitLen);
    unsigned long long idx = (unsigned long long)(long long)lastIdx;  // src: GUESS (medium) insertion index walking left
    if (lastIdx != 0) {
        do {
            if (groupPos == (groupPos / 3) * 3) {
                unsigned long long size = str->size;
                if (size < idx) std_String_base_Xran();
                unsigned long long cap = str->cap;
                if (cap == size) {
                    if (size == 0x7fffffffffffffffULL) ThrowStringLengthError();
                    unsigned long long ncap = (size + 1) | 0xf;  // src: GUESS (medium) grown capacity
                    if (ncap < 0x8000000000000000ULL) {
                        if (0x7fffffffffffffffULL - (cap >> 1) < cap) {
                            ncap = 0x7fffffffffffffffULL;
                        } else {
                            u64 g = (cap >> 1) + cap;  // src: GUESS (low) 1.5x growth candidate
                            if (ncap < g) ncap = g;
                        }
                    } else {
                        ncap = 0x7fffffffffffffffULL;
                    }
                    char* dst = (char*)MemoryManager_AllocAligned_0ec50(ncap + 1);  // src: GUESS (medium) new heap buffer
                    str->size = size + 1;
                    str->cap = ncap;
                    u64 tail = (size - idx) + 1;  // src: GUESS (medium) bytes after insertion point incl. NUL
                    if (cap < 0x10) {
                        crt_memcpy(dst, str, idx);
                        dst[idx] = ',';
                        crt_memcpy(dst + idx + 1, (char*)str + idx, tail);
                    } else {
                        char* src = str->ptr;  // src: GUESS (medium) old heap buffer
                        crt_memcpy(dst, src, idx);
                        dst[idx] = ',';
                        crt_memcpy(dst + idx + 1, src + idx, tail);
                        unsigned long long sz = cap + 1;  // src: GUESS (medium) allocation size to free
                        char* base = src;  // src: GUESS (medium) allocation base to free
                        if (sz >= 0x1000) {
                            base = *(char**)(src - 8);
                            sz = cap + 0x28;
                            if ((unsigned long long)(src - 8 - base) > 0x1f) _invalid_parameter_noinfo_noreturn();
                        }
                        operator_delete_sized(base, sz);
                    }
                    str->ptr = dst;
                } else {
                    str->size = size + 1;
                    char* p = (char*)str;  // src: GUESS (medium) start of inline or heap storage
                    if (cap > 0xf) p = str->ptr;
                    char* at = p + idx;  // src: GUESS (medium) insertion point
                    crt_memmove(at + 1, at, (size - idx) + 1);
                    *at = ',';
                }
            }
            idx--;
            groupPos++;
        } while (idx != 0);
    }
}
