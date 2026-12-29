// name: ParseHeadingPrefix  // src: GUESS (confidence: medium) (counts leading '#' up to a space, outputs level to a3, erases prefix from string)
// sub_14160dbc0: parses ATX heading prefix ('#' x 1..6 + ' ') from std::string, outputs level and erases prefix
#include <stdint.h>
#include <stddef.h>

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" char* std_string_erase_2e950(void* s, unsigned long long pos, unsigned long long n);  // 14012e950
extern "C" long long FindFirstNotOf(const void* s, long long n, long long, const void* set, long long setLen);  // 14013c390
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long size);  // 1415a97ec
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {

struct StdStr {
    union {
        char buf[16];
        char* ptr;
        __int64 raw[2];
    };
    uint64_t size;
    uint64_t cap;

    __forceinline StdStr() {}

    __forceinline ~StdStr() noexcept {
        if (cap >= 0x10) {
            uint64_t sz = cap + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *((char**)p - 1);
                if ((uint64_t)(orig - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized((__int64)p);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_14160dbc0(void* line /* src: GUESS (low) */, StdStr* text /* src: GUESS (low) */, uint32_t* outLength /* src: GUESS (low) */) {
    (void)line;
    const char* textStart = (const char*)text;
    uint64_t capacity = text->cap;
    if (capacity >= 0x10)
        textStart = text->ptr;
    if (*textStart != '#')
        return false;

    StdStr workCopy;
    workCopy.size = 0;
    workCopy.cap = 0;
    uint64_t len = text->size;
    const void* src = text;
    if (capacity >= 0x10)
        src = text->ptr;

    size_t cap1;
    if (len >= 0x10) {
        cap1 = len | 0xF;
        if (cap1 > 0x7FFFFFFFFFFFFFFFULL)
            cap1 = 0x7FFFFFFFFFFFFFFFULL;
        workCopy.ptr = (char*)MemoryManager_AllocAligned_0ec50(cap1 + 1);
        crt_memcpy(workCopy.ptr, src, len + 1);
        workCopy.cap = cap1;
    } else {
        workCopy.raw[0] = ((const __int64*)src)[0];
        workCopy.raw[1] = ((const __int64*)src)[1];
        workCopy.cap = 0xF;
        cap1 = 0xF;
    }
    workCopy.size = len;

    char* copyChars = workCopy.ptr;
    const unsigned char* find_ptr = (const unsigned char*)&workCopy;
    if (cap1 >= 0x10)
        find_ptr = (const unsigned char*)copyChars;

    uint64_t pos = FindFirstNotOf(find_ptr, len, (long long)outLength, "#", 1);

    StdStr prefix;
    prefix.size = 0;
    prefix.cap = 0xF;
    prefix.buf[0] = 0;
    size_t sub_len = pos;
    if (len < pos)
        sub_len = len;
    const void* sub_src = &workCopy;
    if (cap1 >= 0x10)
        sub_src = copyChars;
    std_string_assign_0d1b0(&prefix, sub_src, sub_len);

    bool res;
    if (prefix.size <= 6) {
        const char* check_p = workCopy.buf;
        if (workCopy.cap >= 0x10)
            check_p = workCopy.ptr;
        if (check_p[pos] == ' ') {
            *outLength = prefix.size;
            std_string_erase_2e950(text, 0, pos + 1);
            res = true;
        } else {
            res = false;
        }
    } else {
        res = false;
    }
    return res;
}
