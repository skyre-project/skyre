// name: WriteJsonValueToFile  // src: GUESS (confidence: medium) (builds a StreamWriterBuilder with commentStyle/indentation, writes Json::Value to ostringstream, the)
// sub_140a6e7c0: serializes a Json::Value via StreamWriterBuilder into an ostringstream and writes it to a stream/file
#include "types/Struct_140ec0600.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140a6e7c0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e7c0_a2;

// Opaque_140a6e7c0_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e7c0_v5;

// Opaque_140a6e7c0_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e7c0_v6;

// Opaque_140a6e7c0_v7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6e7c0_v7;

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void std_basic_stringbuf_char_dtor(char* p);  // 14013ab60
extern "C" void* Json_StreamWriterBuilder_ctor(void* self);  // 140a7b810
extern "C" void* Json_Value_ctor_7be00(void* self, const char* s);  // 140a7be00
extern "C" void* Json_StreamWriterBuilder_dtor(void** builderObj);  // 140a7c9f0
extern "C" void* Json_Value_assign(char* dst, char* other);  // 140a7cd50
extern "C" char* Json_StreamWriterBuilder_at(void* self, void* key);  // 140a7d430
extern "C" void* Json_StreamWriterBuilder_newStreamWriter(long long builder);  // 140a88210
extern "C" int BSSystemFile_DoWrite(int* f, const void* buf, unsigned long n, Struct_140ec0600* written);
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" char vtbl_141840168[];
extern "C" char vtbl_1419b3e90[];
extern "C" __m128i DAT_141b5c0d0;

namespace std {
template <class E>
struct char_traits;
template <class E, class T>
class __declspec(dllimport) basic_streambuf {
public:
    virtual ~basic_streambuf() noexcept;

protected:
    basic_streambuf();
    E* eback() const;
    E* gptr() const;
    E* egptr() const;
    E* pbase() const;
    E* pptr() const;

private:
    char pad[0x60];
};
template <class E, class T>
class __declspec(dllimport) basic_ios {
public:
    virtual ~basic_ios() noexcept;

protected:
    basic_ios();

private:
    char pad[0x60];
};
template <class E, class T>
class __declspec(dllimport) basic_ostream : virtual public basic_ios<E, T> {
public:
    explicit basic_ostream(basic_streambuf<E, T>* sb, bool isstd = false);
    virtual ~basic_ostream() noexcept;
};
}

namespace {
using Streambuf = std::basic_streambuf<char, std::char_traits<char>>;
using Ios = std::basic_ios<char, std::char_traits<char>>;
using Ostream = std::basic_ostream<char, std::char_traits<char>>;

struct StdString {
    union {
        char buf[16];
        char* ptr;
        long long raw[2];
    };
    unsigned long long size;
    unsigned long long res;
};

struct BuilderGuard {
    void* p[6];
    __forceinline BuilderGuard() { Json_StreamWriterBuilder_ctor(p); }
    __forceinline ~BuilderGuard() { Json_StreamWriterBuilder_dtor(p); }
};

// the string buffer of the stream; built and torn down by hand, because retail's own destructor is sub_14013ab60
struct __declspec(novtable) StringBuffer : Streambuf {
    unsigned long long seekhigh;
    int mystate;
    int pad;

    __forceinline StringBuffer() : Streambuf(), seekhigh(0), mystate(4) { *(void**)this = vtbl_141840168; }
    using Streambuf::eback;
    using Streambuf::gptr;
    using Streambuf::egptr;
    using Streambuf::pbase;
    using Streambuf::pptr;
};
static_assert(sizeof(StringBuffer) == 0x78, "StringBuffer layout");

struct OStringStream : Ostream {
    alignas(8) char buffer[0x78];

    __forceinline void SetTables() {
        int* vb = *(int**)this;
        *(void**)((char*)this + vb[1]) = vtbl_1419b3e90;
        *(int*)((char*)this + vb[1] - 4) = vb[1] - 0x88;
    }
    __forceinline OStringStream() : Ios(), Ostream((Streambuf*)buffer, false) {
        SetTables();
        new (buffer) StringBuffer();
    }
    __forceinline ~OStringStream() noexcept override {
        SetTables();
        std_basic_stringbuf_char_dtor(buffer);
    }
    __forceinline StringBuffer* Buffer() { return (StringBuffer*)buffer; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140a6e7c0(void* a1, Opaque_140a6e7c0_a2* document /* src: GUESS (medium) */, int* a3) {
    (void)a1;
    BuilderGuard builder;
    char jsonTemp[72];
    StdString key;

    Opaque_140a6e7c0_v5* styleNode = (Opaque_140a6e7c0_v5*)Json_Value_ctor_7be00(jsonTemp, "None");
    key.size = 0;
    key.res = 0xF;
    key.buf[0] = 0;
    std_string_assign_0d1b0(key.raw, "commentStyle", 0xCu);
    Opaque_140a6e7c0_v6* styleSlot = (Opaque_140a6e7c0_v6*)Json_StreamWriterBuilder_at(builder.p, &key);
    Json_Value_assign((char*)styleSlot, (char*)styleNode);

    Opaque_140a6e7c0_v7* indentNode = (Opaque_140a6e7c0_v7*)Json_Value_ctor_7be00(jsonTemp, "  ");
    key.size = 0;
    key.res = 0xF;
    key.buf[0] = 0;
    std_string_assign_0d1b0(key.raw, "indentation", 0xBu);
    Opaque_140a6e7c0_v6* indentSlot = (Opaque_140a6e7c0_v6*)Json_StreamWriterBuilder_at(builder.p, &key);
    Json_Value_assign((char*)indentSlot, (char*)indentNode);

    void* writer = Json_StreamWriterBuilder_newStreamWriter((long long)builder.p);

    bool ok;
    {
        OStringStream oss;
        StringBuffer* sb = oss.Buffer();

        (*(void(__fastcall**)(void*, void*, void*))(*(unsigned long long*)writer + 8))(writer, document, &oss);

        StdString str;
        *(__m128i*)&str.size = _mm_load_si128(&kInt4_0_0_f_0);
        str.buf[0] = 0;

        int state = sb->mystate;
        const void* srcBegin = nullptr;
        unsigned long long srcEnd = 0;
        if ((state & 2) == 0) {
            if (sb->pptr()) {
                srcBegin = sb->pbase();
                srcEnd = (unsigned long long)sb->pptr();
                if (srcEnd < sb->seekhigh)
                    srcEnd = sb->seekhigh;
                std_string_assign_0d1b0(str.raw, srcBegin, srcEnd - (unsigned long long)srcBegin);
                goto write_out;
            }
            state = sb->mystate;
        }
        if ((state & 4) == 0 && sb->gptr()) {
            srcBegin = sb->eback();
            srcEnd = (unsigned long long)sb->egptr();
            std_string_assign_0d1b0(str.raw, srcBegin, srcEnd - (unsigned long long)srcBegin);
        }

    write_out:
        const char* cstr = str.buf;
        if (str.res >= 0x10uLL)
            cstr = str.ptr;

        unsigned long long len = 0xFFFFFFFFFFFFFFFFuLL;
        do {
            ++len;
        } while (cstr[len] != 0);

        Struct_140ec0600 written;  // src: GUESS (confidence: low) (read off the code: written -> Struct_140ec0600)
        int err = BSSystemFile_DoWrite(a3, cstr, len, &written);
        *a3 &= 0xA0000000;
        *a3 |= err;
        ok = (err == 0);

        if (str.res >= 0x10uLL) {
            u64 allocSize = str.res + 1;
            char* p = str.ptr;
            char* orig = p;
            if (allocSize >= 0x1000uLL) {
                p = *(char**)(p - 8);
                if ((unsigned long long)(orig - p - 8) > 0x1FuLL)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized((__int64)p);
        }
        *(__m128i*)&str.size = _mm_load_si128(&kInt4_0_0_f_0);
        str.buf[0] = 0;
    }

    (*(void(__fastcall**)(void*, unsigned int))(*(unsigned long long*)writer))(writer, 1);

    return ok;
}
