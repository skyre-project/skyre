// name: BSStringUtil::ReplaceBrTagsWithNewlines  // src: GUESS (confidence: medium) (scans for "<br/>" literal, appends "\n" per match, copies segments into out string)
// sub_1415c0870: replace "<br/>" with "\n" in std::string
#include <stdint.h>
#include <stddef.h>

typedef uint64_t u64;

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" unsigned long long* std_string_append_14530(void* self, const char* ptr, unsigned long long count);  // 140114530
extern "C" void std_String_base_Xran(void);  // 140114ab0
extern "C" unsigned long long StrFindSubstring(void* hay, unsigned long long size, unsigned long long pos, const char* needle, unsigned long long nlen);  // 140115560
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {
struct StdStr {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 res;

    __forceinline StdStr() {
        size = 0;
        res = 0xF;
        buf[0] = 0;
    }

    __forceinline ~StdStr() {
        if (res >= 0x10) {
            char* p = ptr;
            u64 bytes = res + 1;
            if (bytes >= 0x1000) {
                char* raw = ((char**)p)[-1];
                if ((u64)(p - raw - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
                p = raw;
            }
            operator_delete_sized((__int64)p);
        }
    }

    __forceinline const char* c_str() const {
        return (res >= 0x10) ? ptr : buf;
    }
};
}

// text: input string containing "<br/>" tags; out: receives the converted string
extern "C" void sub_1415c0870(StdStr* text /* src: GUESS (high) */, StdStr* out /* src: GUESS (high) */) {
    out->size = 0;
    char* dst = (char*)out;  // src: GUESS (medium) write target, inline or heap buffer
    if (out->res >= 0x10)
        dst = out->ptr;
    *dst = 0;

    u64 pos = 0;  // src: GUESS (medium) scan offset into text
    do {
        const char* hay = (const char*)text;  // src: GUESS (medium) text data pointer
        u64 cap = text->res;  // src: GUESS (low) capacity field
        if (cap >= 0x10)
            hay = text->ptr;
        u64 len = text->size;  // src: GUESS (medium) text length
        u64 found = StrFindSubstring((void*)hay, len, pos, "<br/>", 5);  // src: GUESS (medium) index of next tag, ~0 if none
        {
            StdStr tmp;  // src: GUESS (medium) temporary segment copy
            if (len < pos)
                std_String_base_Xran();
            u64 count = found - pos;  // src: GUESS (low) segment length
            u64 rem = len - pos;  // src: GUESS (low) remaining length
            if (rem < count)
                count = rem;
            const char* src = (const char*)text;  // src: GUESS (medium) text data pointer
            if (cap >= 0x10)
                src = text->ptr;
            std_string_assign_0d1b0(&tmp, src + pos, count);
            std_string_append_14530(out, tmp.c_str(), tmp.size);
        }
        if (found == ~0ULL)
            break;
        std_string_append_14530(out, "\n", 1);
        pos = found + 5;
    } while (pos != ~0ULL);
}
