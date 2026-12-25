// name: DecodeXMLEntities  // src: GUESS (confidence: medium) (Replaces &quot; &apos; &amp; &lt; &gt; and &#N; sequences, appending decoded chars to dst; name is a)
// sub_1415c0520: unescapes XML/HTML character entities from src std::string into dst std::string
#include <stdint.h>
#include <stddef.h>
#include <string.h>

typedef uint64_t u64;
struct Str1401143a0;

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void std_string_push_back(void* s, char ch);
extern "C" __declspec(noreturn) void std_String_base_Xran(void);
extern "C" unsigned long long StrFindSubstring(void* hay, unsigned long long size, unsigned long long pos, const char* needle, unsigned long long nlen);  // 140115560
extern "C" void operator_delete_sized(void* ptr, unsigned long long size) noexcept;  // 1415a743c

extern "C" __declspec(dllimport) int __cdecl atoi(const char* str);
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

namespace {

struct StdStr {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t res;

    __forceinline const char* c_str() const noexcept {
        return res >= 0x10 ? ptr : buf;
    }

    __forceinline char* data() noexcept {
        return res >= 0x10 ? ptr : buf;
    }
};

struct TempStr {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t res;

    __forceinline TempStr(const StdStr& src, size_t off, size_t count) {
        size = 0;
        res = 0xF;
        buf[0] = 0;
        size_t srcSize = src.size;
        if (srcSize < off) {
            std_String_base_Xran();
        }
        size_t rem = srcSize - off;
        if (rem < count) {
            count = rem;
        }
        const char* p = src.res >= 0x10 ? src.ptr : src.buf;
        std_string_assign_0d1b0(this, p + off, count);
    }

    __forceinline const char* c_str() const noexcept {
        return res >= 0x10 ? ptr : buf;
    }

    __forceinline ~TempStr() noexcept {
        if (res >= 0x10) {
            size_t deallocSize = res + 1;
            char* p = ptr;
            if (deallocSize >= 0x1000) {
                deallocSize = res + 0x28;
                char* raw = reinterpret_cast<char**>(p)[-1];
                if (static_cast<size_t>(p - raw - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
                p = raw;
            }
            operator_delete_sized(p, deallocSize);
        }
        size = 0;
        res = 0xF;
        buf[0] = 0;
    }
};

__forceinline u64 find_lit(const StdStr& s, u64 size, u64 pos, const char* lit, u64 len) {
    const char* p = s.res >= 0x10 ? s.ptr : s.buf;
    return StrFindSubstring((void*)p, size, pos, lit, len);
}

}  // namespace

extern "C" void sub_1415c0520(const StdStr* src /* src: GUESS (high) */, StdStr* dst /* src: GUESS (high) */) {
    dst->size = 0;
    dst->data()[0] = 0;

    size_t i = 0;
    size_t len = src->size;
    if (len != 0) {
        do {
            if (len <= i) {
                std_String_base_Xran();
            }
            size_t cap = src->res;
            const char* base = cap >= 0x10 ? src->ptr : src->buf;
            char ch = base[i];
            if (ch == '&') {
                u64 pos = find_lit(*src, len, i, "&quot;", 6);
                if (pos == i) {
                    std_string_push_back(dst, '\"');
                    i = pos + 5;
                } else {
                    pos = find_lit(*src, len, i, "&apos;", 6);
                    if (pos == i) {
                        std_string_push_back(dst, '\'');
                        i = pos + 5;
                    } else {
                        pos = find_lit(*src, len, i, "&amp;", 5);
                        if (pos == i) {
                            std_string_push_back(dst, '&');
                            i = pos + 4;
                        } else {
                            pos = find_lit(*src, len, i, "&lt;", 4);
                            if (pos == i) {
                                std_string_push_back(dst, '<');
                                i = pos + 3;
                            } else {
                                pos = find_lit(*src, len, i, "&gt;", 4);
                                if (pos == i) {
                                    std_string_push_back(dst, '>');
                                    i = pos + 3;
                                } else {
                                    pos = find_lit(*src, len, i, "&#", 2);
                                    if (pos == i) {
                                        size_t numStart = pos + 2;  // src: GUESS (medium) first digit after "&#"
                                        const char* sptr = cap >= 0x10 ? src->ptr : src->buf;  // src: GUESS (medium) string data pointer
                                        size_t rem = len - numStart;  // src: GUESS (medium) bytes left after "&#"
                                        if (numStart < len) {
                                            const void* found = memchr(sptr + numStart, ';', rem);  // src: GUESS (medium) terminating ';'
                                            if (found != nullptr) {
                                                i = static_cast<const char*>(found) - sptr;
                                            } else {
                                                i = -1;
                                            }
                                        } else {
                                            i = -1;
                                        }

                                        {
                                            TempStr sub(*src, numStart, i - numStart);
                                            char c = atoi(sub.c_str());
                                            std_string_push_back(dst, c);
                                            if (i == static_cast<size_t>(-1)) {
                                                i = src->size - 1;
                                            }
                                        }
                                    } else {
                                        std_string_push_back(dst, '&');
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                std_string_push_back(dst, ch);
            }
            ++i;
            len = src->size;
        } while (i < len);
    }
}
