// name: Json::valueToQuotedString  // src: GUESS (confidence: high) (Json::valueToQuotedString (formats a C string as a JSON quoted/escaped std::string))
#include <new>
// sub_140a8ff20: Json::valueToQuotedString (formats a C string as a JSON quoted/escaped std::string)
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

using u64 = unsigned long long;

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" void** std_string_Reallocate_grow_by(void** Src, unsigned long long extraSize, long long a3, char character);  // 140115710
extern "C" const void** std_string_Reallocate_grow_by_append(const void** Src, unsigned long long extraSize, long long a3, const void* text, size_t Size);  // 140115830
extern "C" void std_basic_stringbuf_char_dtor(char* p);  // 14013ab60
extern "C" void std_string_Reallocate(char* s, size_t n);  // 14013d230
extern "C" long long* std_write_82b80(long long* stream, char* text);  // 140382b80
extern "C" char* sub_140a86be0(char* a);
extern "C" char* sub_140a8f8f0(char* a);
extern "C" void* std_setw(void* out, long long width);  // 1415a6ed2
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c
extern "C" void* crt_memmove(void* dst, const void* src, size_t size);  // 1415a97f2
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" char DAT_141b58020[];
extern "C" char DAT_1419b6780[];
extern "C" char DAT_1419b6788[];
extern "C" char DAT_1419b678c[];
extern "C" char DAT_1419b6790[];
extern "C" char DAT_1419b6794[];
extern "C" char DAT_1419b6798[];
extern "C" char DAT_1419b679c[];
extern "C" char DAT_1419b67a0[];
extern "C" char DAT_1419b67a4[];
extern "C" char DAT_141b588fc[];
extern "C" __m128i DAT_141b5c0d0;
extern "C" void* vtbl_141840168[];
extern "C" void* vtbl_1419b3e90[];
extern "C" int DAT_1419b3e98[];

namespace std {

template <class _Elem>
struct char_traits {};

class ios_base {
public:
    virtual ~ios_base();
    char _Pad[0x40];
};

template <class _Elem, class _Traits>
class basic_streambuf {
protected:
    __declspec(dllimport) basic_streambuf();

public:
    virtual ~basic_streambuf();
    char _Pad0[0x10];
    _Elem** _Gfirst;
    _Elem** _Pfirst;
    char _Pad1[0x10];
    _Elem** _IGnext;
    _Elem** _IPnext;
    char _Pad2[0x08];
    int* _IGcount;
    char _Pad3[0x10];
};

template <class _Elem, class _Traits>
class basic_ios : public ios_base {
protected:
    __declspec(dllimport) basic_ios();

public:
    __declspec(dllimport) virtual ~basic_ios();
    char _PadIos[0x20];
};

template <class _Elem, class _Traits>
class basic_ostream : virtual public basic_ios<_Elem, _Traits> {
public:
    __declspec(dllimport) basic_ostream(basic_streambuf<_Elem, _Traits>* _Strbuf, bool _Isstd);
    __declspec(dllimport) virtual ~basic_ostream();
    __declspec(dllimport) basic_ostream& operator<<(ios_base&(__cdecl* _Pfn)(ios_base&));
    __declspec(dllimport) basic_ostream& operator<<(int _Val);
};

}  // namespace std

namespace {

struct StdString {
    union {
        char* ptr;
        char buf[16];
        __m128i vec;
    };
    size_t size;
    size_t cap;
};

struct Manip {
    void(__fastcall* pfn)(void*, long long);
    long long arg;
    long long pad[2];
};

struct RawIos : std::basic_ios<char, std::char_traits<char>> {
    __forceinline void Construct() {
        new (this) RawIos();
    }
    __forceinline RawIos() : std::basic_ios<char, std::char_traits<char>>() {}
};

struct RawStreambuf : std::basic_streambuf<char, std::char_traits<char>> {
    __forceinline RawStreambuf() : std::basic_streambuf<char, std::char_traits<char>>() {}
};

struct OStringStreamLayout {
    int* vbptr;
    void* sb_vptr;
    char sb_pad0[0x10];
    char** gfirst;
    char** pfirst;
    char sb_pad1[0x10];
    char** ignext;
    char** ipnext;
    char sb_pad2[0x08];
    int* igcount;
    char sb_pad3[0x10];
    char* seekhigh;
    int mystate;
    int sb_pad4;
    char alloc_pad[4];
    int vtordisp;
    char ios_storage[0x68];
};

__forceinline void FreeString(char* ptr, size_t cap) {
    if (cap >= 0x10) {
        size_t sz = cap + 1;
        char* orig = ptr;
        if (sz >= 0x1000) {
            sz += 0x27;
            ptr = *reinterpret_cast<char**>(ptr - 8);
            if (static_cast<size_t>(orig - ptr - 8) > 0x1f) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        operator_delete_sized(ptr, sz);
    }
}

__forceinline void AppendCharStr(StdString& s, const char* lit, size_t len) {
    size_t sz = s.size;
    size_t cap = s.cap;
    if (cap - sz >= len) {
        s.size = sz + len;
        char* dst = (cap >= 0x10) ? s.ptr : s.buf;
        dst += sz;
        crt_memmove(dst, lit, len);
        dst[len] = 0;
    } else {
        std_string_Reallocate_grow_by_append(reinterpret_cast<const void**>(&s), len, 0, lit, len);
    }
}

}  // namespace

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" StdString* sub_140a8ff20(StdString* quoted /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    const char* cursor = text;
    if (!text) {
        quoted->size = 0;
        quoted->cap = 0xf;
        quoted->buf[0] = 0;
        std_string_assign_0d1b0(reinterpret_cast<long long*>(quoted), str_Empty_19, 0);
        return quoted;
    }

    if (!strpbrk(text, DAT_1419b6780)) {
        const char* p = cursor;
        unsigned char c = *cursor;
        bool hasCtrl = false;
        if (c != 0) {
            for (;;) {
                ++p;
                if (static_cast<unsigned char>(c - 1) <= 0x1eu) {
                    hasCtrl = true;
                    break;
                }
                c = *p;
                if (c == 0) {
                    break;
                }
            }
        }
        if (!hasCtrl) {
            StdString tmp1;
            _mm_storeu_si128(reinterpret_cast<__m128i*>(&tmp1.size), _mm_load_si128(&kInt4_0_0_f_0));
            tmp1.buf[0] = 0;
            std_string_assign_0d1b0(reinterpret_cast<long long*>(&tmp1), str_DoubleQuote, 1);

            size_t len = -1;
            do {
                ++len;
            } while (cursor[len] != 0);

            StdString* appended = reinterpret_cast<StdString*>(
                std_string_append_14530(reinterpret_cast<u64*>(&tmp1), cursor, len));

            StdString tmp2;
            _mm_storeu_si128(reinterpret_cast<__m128i*>(&tmp2.size), _mm_setzero_si128());
            tmp2.vec = appended->vec;
            _mm_storeu_si128(reinterpret_cast<__m128i*>(&tmp2.size),
                             _mm_loadu_si128(reinterpret_cast<const __m128i*>(&appended->size)));
            appended->size = 0;
            appended->cap = 0xf;
            appended->buf[0] = 0;

            StdString* moved;
            size_t sz = tmp2.size;
            size_t cap = tmp2.cap;
            if (cap - sz >= 1) {
                tmp2.size = sz + 1;
                char* dst = (cap >= 0x10) ? tmp2.ptr : tmp2.buf;
                dst += sz;
                crt_memmove(dst, str_DoubleQuote, 1);
                dst[1] = 0;
                moved = &tmp2;
            } else {
                moved = reinterpret_cast<StdString*>(
                    std_string_Reallocate_grow_by_append(reinterpret_cast<const void**>(&tmp2), 1, 0, str_DoubleQuote, 1));
            }

            quoted->size = 0;
            quoted->cap = 0;
            quoted->vec = moved->vec;
            _mm_storeu_si128(reinterpret_cast<__m128i*>(&quoted->size),
                             _mm_loadu_si128(reinterpret_cast<const __m128i*>(&moved->size)));
            moved->size = 0;
            moved->cap = 0xf;
            moved->buf[0] = 0;

            FreeString(tmp2.ptr, tmp2.cap);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(&tmp2.size), _mm_load_si128(&kInt4_0_0_f_0));
            tmp2.buf[0] = 0;

            FreeString(tmp1.ptr, tmp1.cap);
            return quoted;
        }
    }

    size_t initLen = -1;
    do {
        ++initLen;
    } while (cursor[initLen] != 0);

    StdString result;
    result.size = 0;
    result.cap = 0xf;
    result.buf[0] = 0;
    std_string_Reallocate(reinterpret_cast<char*>(&result), initLen * 2 + 3);
    AppendCharStr(result, str_DoubleQuote, 1);

    char ch = *cursor;
    if (ch != 0) {
        for (;;) {
            switch (ch) {
            case '\"':
                AppendCharStr(result, DAT_1419b6788, 2);
                break;
            case '\\':
                AppendCharStr(result, DAT_1419b678c, 2);
                break;
            case '\b':
                AppendCharStr(result, DAT_1419b6790, 2);
                break;
            case '\f':
                AppendCharStr(result, DAT_1419b6794, 2);
                break;
            case '\n':
                AppendCharStr(result, DAT_1419b6798, 2);
                break;
            case '\r':
                AppendCharStr(result, DAT_1419b679c, 2);
                break;
            case '\t':
                AppendCharStr(result, DAT_1419b67a0, 2);
                break;
            default:
                if (static_cast<unsigned char>(ch - 1) <= 0x1eu) {
                    OStringStreamLayout oss;
                    oss.vbptr = std_basic_ostringstream_char_vbtable;
                    new (oss.ios_storage) RawIos();
                    new (&oss) std::basic_ostream<char, std::char_traits<char>>(
                        reinterpret_cast<std::basic_streambuf<char, std::char_traits<char>>*>(&oss.sb_vptr),
                        false);
                    *reinterpret_cast<void***>(reinterpret_cast<char*>(&oss) + oss.vbptr[1]) = vtbl_1419b3e90;
                    *reinterpret_cast<int*>(reinterpret_cast<char*>(&oss) + oss.vbptr[1] - 4) = oss.vbptr[1] - 0x88;
                    new (&oss.sb_vptr) RawStreambuf();
                    oss.sb_vptr = vtbl_141840168;
                    oss.seekhigh = nullptr;
                    oss.mystate = 4;

                    auto* os1 = reinterpret_cast<std::basic_ostream<char, std::char_traits<char>>*>(
                        std_write_82b80(reinterpret_cast<long long*>(&oss), DAT_1419b67a4));
                    auto& os2 = os1->operator<<(
                        reinterpret_cast<std::ios_base&(__cdecl*)(std::ios_base&)>(sub_140a86be0));
                    auto& os3 = os2.operator<<(
                        reinterpret_cast<std::ios_base&(__cdecl*)(std::ios_base&)>(sub_140a8f8f0));

                    char* os3_base = reinterpret_cast<char*>(&os3);
                    int voff = *reinterpret_cast<int*>(*reinterpret_cast<char**>(&os3) + 4);
                    *reinterpret_cast<char*>(os3_base + voff + 0x58) = '0';

                    Manip manip;
                    Manip* pm = reinterpret_cast<Manip*>(std_setw(&manip, 4));
                    int voff2 = *reinterpret_cast<int*>(*reinterpret_cast<char**>(&os3) + 4);
                    pm->pfn(os3_base + voff2, pm->arg);

                    os3.operator<<(*cursor);

                    StdString hexStr;
                    hexStr.size = 0;
                    hexStr.cap = 0xf;
                    hexStr.buf[0] = 0;

                    if (!(oss.mystate & 2) && *oss.ipnext != nullptr) {
                        char* pbase = *oss.pfirst;
                        char* pend = *oss.ipnext;
                        if (pend < oss.seekhigh) {
                            pend = oss.seekhigh;
                        }
                        std_string_assign_0d1b0(reinterpret_cast<long long*>(&hexStr), pbase, pend - pbase);
                    } else if (!(oss.mystate & 4) && *oss.ignext != nullptr) {
                        char* gbase = *oss.gfirst;
                        char* gend = *oss.ignext + *oss.igcount;
                        std_string_assign_0d1b0(reinterpret_cast<long long*>(&hexStr), gbase, gend - gbase);
                    }

                    size_t hSize = hexStr.size;
                    size_t hCap = hexStr.cap;
                    const char* hData = (hCap >= 0x10) ? hexStr.ptr : hexStr.buf;
                    if (hSize <= result.cap - result.size) {
                        size_t rSz = result.size;
                        result.size = rSz + hSize;
                        char* rDst = (result.cap >= 0x10) ? result.ptr : result.buf;
                        rDst += rSz;
                        crt_memmove(rDst, hData, hSize);
                        rDst[hSize] = 0;
                    } else {
                        std_string_Reallocate_grow_by_append(reinterpret_cast<const void**>(&result), hSize, 0, hData, hSize);
                    }

                    FreeString(hexStr.ptr, hexStr.cap);

                    *reinterpret_cast<void***>(reinterpret_cast<char*>(&oss) + oss.vbptr[1]) = vtbl_1419b3e90;
                    *reinterpret_cast<int*>(reinterpret_cast<char*>(&oss) + oss.vbptr[1] - 4) = oss.vbptr[1] - 0x88;
                    std_basic_stringbuf_char_dtor(reinterpret_cast<char*>(&oss.sb_vptr));
                    reinterpret_cast<std::basic_ostream<char, std::char_traits<char>>*>(&oss)
                        ->std::basic_ostream<char, std::char_traits<char>>::~basic_ostream();
                    reinterpret_cast<std::basic_ios<char, std::char_traits<char>>*>(oss.ios_storage)
                        ->std::basic_ios<char, std::char_traits<char>>::~basic_ios();
                } else {
                    size_t sz = result.size;
                    size_t cap = result.cap;
                    if (sz < cap) {
                        result.size = sz + 1;
                        char* dst = (cap >= 0x10) ? result.ptr : result.buf;
                        dst[sz] = ch;
                        dst[sz + 1] = 0;
                    } else {
                        std_string_Reallocate_grow_by(reinterpret_cast<void**>(&result), 1, 0, ch);
                    }
                }
                break;
            }
            ++cursor;
            ch = *cursor;
            if (ch == 0) {
                break;
            }
        }
    }

    AppendCharStr(result, str_DoubleQuote, 1);
    quoted->vec = result.vec;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&quoted->size),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(&result.size)));
    return quoted;
}
