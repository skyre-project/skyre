// name: EscapeJsonString  // src: GUESS (confidence: medium) (sub_140a907f0 is the JSON string escaper: the value of a JSON string literal for the given bytes, wrapped in quotes)
// sub_140a907f0: writes a JSON string literal for the first len bytes at text into *out: wraps it in quotes, escapes quote and backslash,
// the short escapes, and other control bytes as \u00XX through an ostringstream. A null text gives an empty string.

#include <cstdint>
#include <cstddef>
#include <cstring>
#include "global_names.h"  // global names

namespace {
// The MSVC std::string layout this code builds in place; src: SHAPE (MSVC basic_string, 0x20 bytes)
struct Struct_140a907f0_string {
    union {
        char local[16];                 // 00  inline buffer while capacity < 16
        char* heap;                     // 00  buffer once it has grown
    };
    unsigned long long size;            // 10
    unsigned long long capacity;        // 18
};
static_assert(sizeof(Struct_140a907f0_string) == 0x20, "Struct_140a907f0_string layout");

// basic_ios part of the stream; src: SHAPE (MSVC basic_ios<char>, fill char at 0x58)
struct Struct_140a907f0_ios {
    unsigned char _pad_0[0x58];
    char fill;  // 58  // src: GUESS (confidence: high) (set to '0' before setw)
    unsigned char _pad_59[0xF];
};
static_assert(sizeof(Struct_140a907f0_ios) == 0x68, "Struct_140a907f0_ios layout");

// The ostringstream used for \u escapes; src: SHAPE (MSVC basic_ostringstream<char>: vbptr, stringbuf, virtual basic_ios)
struct Struct_140a907f0_ostringstream {
    const int* vbtable;                 // 00
    void* bufVtbl;                      // 08  stringbuf vftable
    unsigned char unk10[0x10];          // 10
    char** eback;                       // 20  _IGfirst
    char** pbase;                       // 28  _IPfirst
    unsigned char _pad_30[0x10];
    char** gptr;                        // 40  _IGnext
    char** pptr;                        // 48  _IPnext
    unsigned char _pad_50[0x8];
    int* gcount;  // 58  _IGcount
    unsigned char _pad_60[0x10];
    char* seekhigh;                     // 70
    int state;                          // 78
    unsigned char _pad_7C[0xC];
    Struct_140a907f0_ios ios;  // 88
};
static_assert(sizeof(Struct_140a907f0_ostringstream) == 0xF0, "Struct_140a907f0_ostringstream layout");
static_assert(offsetof(Struct_140a907f0_ostringstream, eback) == 0x20, "eback");
static_assert(offsetof(Struct_140a907f0_ostringstream, pptr) == 0x48, "pptr");
static_assert(offsetof(Struct_140a907f0_ostringstream, gcount) == 0x58, "gcount");
static_assert(offsetof(Struct_140a907f0_ostringstream, seekhigh) == 0x70, "seekhigh");
static_assert(offsetof(Struct_140a907f0_ostringstream, state) == 0x78, "state");
static_assert(offsetof(Struct_140a907f0_ostringstream, ios) == 0x88, "ios");

// std::_Smanip<streamsize> as setw returns it; src: SHAPE
struct Struct_140a907f0_smanip {
    void (*apply)(void* ios, long long arg);  // 00
    long long arg;                            // 08
};
static_assert(sizeof(Struct_140a907f0_smanip) == 0x10, "Struct_140a907f0_smanip layout");
}

extern "C" void* std_string_assign_0d1b0(void* self, const char* src, unsigned long long n);  // 14010d1b0: std::string::assign  // src: GUESS (confidence: high) (copies n bytes into the string)
extern "C" void* std_string_append_14530(void* self, const char* p, unsigned long long n);  // 140114530: std::string::append(ptr, n)  // src: GUESS (confidence: high) (appends n bytes)
extern "C" void* std_string_Reallocate_grow_by_append(void* self, unsigned long long count, long long unused, const char* p, unsigned long long n);  // 140115830: std::string::_Reallocate_grow_by (append)  // src: GUESS (confidence: high)
extern "C" void* std_string_Reallocate_grow_by(void* self, unsigned long long count, long long unused, char c);  // 140115710: std::string::_Reallocate_grow_by (push_back)  // src: GUESS (confidence: high)
extern "C" void std_string_Reallocate(void* self, unsigned long long n);  // 14013d230: std::string::_Reallocate  // src: GUESS (confidence: medium) (reserve)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2: memmove  // src: GUESS (confidence: high)
extern "C" void operator_delete_sized(void* block, unsigned long long bytes);  // 1415a743c: sized operator delete  // src: GUESS (confidence: high)
extern "C" void std_basic_stringbuf_char_dtor(void* streambuf);  // 14013ab60: std::basic_stringbuf<char>::~basic_stringbuf  // src: GUESS (confidence: high)
extern "C" void* std_write_82b80(void* os, const char* text);  // 140382b80: std::operator<<(ostream&, const char*)  // src: GUESS (confidence: high)
extern "C" void* sub_140a86be0(void* ios);  // std::hex  // src: GUESS (confidence: medium) (switches the stream to hexadecimal)
extern "C" void* sub_140a8f8f0(void* ios);  // std::uppercase  // src: FO4_PDB (std::uppercase, matching code,  0x140a8f8f0)
extern "C" Struct_140a907f0_smanip* std_setw(Struct_140a907f0_smanip* ret, long long width);  // 1415a6ed2: std::setw  // src: GUESS (confidence: high)

// msvcp imports, called through their slots
extern "C" void* (*DAT_1417c8640)(void* ios);  // basic_ios<char>::basic_ios()
extern "C" void* (*DAT_1417c8778)(void* os, void* buf, bool isStd, int constructVbase);  // basic_ostream<char>::basic_ostream(streambuf*, bool)
extern "C" void* (*DAT_1417c85a8)(void* buf);  // basic_streambuf<char>::basic_streambuf()
extern "C" void* (*DAT_1417c87c0)(void* os, void* (*manip)(void*));  // basic_ostream::operator<<(ios_base& (*)(ios_base&))
extern "C" void* (*DAT_1417c87c8)(void* os, int value);  // basic_ostream::operator<<(int)
extern "C" void (*DAT_1417c8780)(void* os);  // basic_ostream<char>::~basic_ostream
extern "C" void (*DAT_1417c8620)(void* ios);  // basic_ios<char>::~basic_ios
extern "C" void (*DAT_1417c8ed8)();  // _invalid_parameter_noinfo_noreturn

extern "C" const int DAT_1419b3e98[];  // ostringstream vbtable
extern "C" void* vtbl_1419b3e90[];  // ostringstream vftable (basic_ios part)
extern "C" void* vtbl_141840168[];  // stringbuf vftable
extern "C" char DAT_141b58020;  // the empty string literal ""  // src: GUESS (confidence: high)
extern "C" const char DAT_1419b6780[];  // bytes that force escaping ("\"\\")  // src: GUESS (confidence: medium)

namespace {

typedef Struct_140a907f0_string Str;

// first byte of the buffer, whichever representation is live
inline char* Data(Str* s) {
    return s->capacity >= 0x10 ? s->heap : s->local;
}

inline void SetEmpty(Str* s) {
    s->size = 0;
    s->capacity = 0xF;
    s->local[0] = 0;
}

// frees the heap buffer of a string, as std::_Deallocate does; src: GUESS (confidence: high)
void FreeBuffer(Str* s) {
    if (s->capacity < 0x10)
        return;
    char* block = s->heap;
    unsigned long long bytes = s->capacity + 1;
    if (bytes >= 0x1000) {
        bytes += 0x27;
        char* real = ((char**)block)[-1];
        if ((unsigned long long)(block - real) - 8 > 0x1F)
            import_invalid_parameter_noinfo_noreturn();
        block = real;
    }
    operator_delete_sized(block, bytes);
}

// appends n bytes to the string, growing it when needed; returns the string as the growth path does
Str* AppendBytes(Str* s, const char* p, unsigned long long n) {
    unsigned long long size = s->size;
    if (s->capacity - size < n)
        return (Str*)std_string_Reallocate_grow_by_append(s, n, 0, p, n);
    s->size = size + n;
    char* dst = Data(s) + size;
    crt_memmove(dst, p, n);
    dst[n] = 0;
    return s;
}

// appends one byte to the string (push_back)
void PushBack(Str* s, char c) {
    unsigned long long size = s->size;
    if (size >= s->capacity) {
        std_string_Reallocate_grow_by(s, 1, 0, c);
        return;
    }
    s->size = size + 1;
    char* dst = Data(s);
    dst[size] = c;
    dst[size + 1] = 0;
}

// the escape for the short control bytes and the quote and backslash; null when none applies
const char* ShortEscape(char c) {
    switch (c) {
    case 8: return "\\b";
    case 9: return "\\t";
    case 0xA: return "\\n";
    case 0xC: return "\\f";
    case 0xD: return "\\r";
    case 0x22: return "\\\"";
    case 0x5C: return "\\\\";
    }
    return nullptr;
}

// true when the byte is printed as is
bool IsPlainByte(char c) {
    return (unsigned char)(c - 1) > 0x1E && c != 0;
}

// does any byte need escaping?
bool NeedsEscape(const char* text, const char* end) {
    for (const char* p = text; p < end; ++p) {
        for (const char* s = DAT_1419b6780; *s; ++s) {
            if (*s == *p)
                return true;
        }
    }
    for (const char* p = text; p != end; ++p) {
        if (!IsPlainByte(*p))
            return true;
    }
    return false;
}

inline Struct_140a907f0_ios* IosOf(void* os) {
    return (Struct_140a907f0_ios*)((char*)os + (*(const int**)os)[1]);
}

// sets the most derived vftable on the virtual basic_ios and its vtordisp
inline void SetStreamVtable(Struct_140a907f0_ostringstream* ss) {
    int offset = ss->vbtable[1];
    *(void**)((char*)ss + offset) = vtbl_1419b3e90;
    *(int*)((char*)ss + offset - 4) = offset - (int)offsetof(Struct_140a907f0_ostringstream, ios);
}

// appends \uXXXX (upper-case hex, 4 wide, zero filled) for one byte, through an ostringstream
void AppendUnicodeEscape(Str* result, char c) {
    // stack note: the emulator check sees a difference 0x74 bytes into basic_ios, which is only 0x68 long: that is the next local (retail
    // has the inline chars of the result string there), and the stream doesn't touch it.
    Struct_140a907f0_ostringstream ss;
    ss.vbtable = std_basic_ostringstream_char_vbtable;
    import_0_basic_ios_DU_char_traits_D_std_std_IEAA_XZ(&ss.ios);
    import_basic_ostream_char_ctor_streambuf(&ss, &ss.bufVtbl, false, 0);
    SetStreamVtable(&ss);
    import_0_basic_streambuf_DU_char_traits_D_std_std_IEAA_XZ(&ss.bufVtbl);
    ss.bufVtbl = vtbl_141840168;
    ss.seekhigh = nullptr;
    ss.state = 4;

    void* os = std_write_82b80(&ss, "\\u");
    os = DAT_1417c87c0(os, sub_140a86be0);
    os = DAT_1417c87c0(os, sub_140a8f8f0);
    IosOf(os)->fill = '0';
    Struct_140a907f0_smanip manip;
    Struct_140a907f0_smanip* width = std_setw(&manip, 4);
    width->apply(IosOf(os), width->arg);
    DAT_1417c87c8(os, c);

    // ss.str()
    Str piece;
    SetEmpty(&piece);
    if (!(ss.state & 2) && *ss.pptr) {
        char* base = *ss.pbase;
        char* last = *ss.pptr;
        if (last < ss.seekhigh)
            last = ss.seekhigh;
        std_string_assign_0d1b0(&piece, base, last - base);
    } else if (!(ss.state & 4) && *ss.gptr) {
        char* base = *ss.eback;
        std_string_assign_0d1b0(&piece, base, *ss.gptr + *ss.gcount - base);
    }
    AppendBytes(result, Data(&piece), piece.size);
    FreeBuffer(&piece);

    SetStreamVtable(&ss);
    std_basic_stringbuf_char_dtor(&ss.bufVtbl);
    import_1_basic_ostream_DU_char_traits_D_std_std_UEAA_XZ(ss.unk10);
    import_1_basic_ios_DU_char_traits_D_std_std_UEAA_XZ(&ss.ios);
}

}  // namespace

extern "C" Struct_140a907f0_string* sub_140a907f0(Struct_140a907f0_string* out /* src: GUESS (high) */,
                                                  const char* text /* src: GUESS (high) */,
                                                  unsigned int len /* src: GUESS (high) */) {
    if (!text) {
        SetEmpty(out);
        std_string_assign_0d1b0(out, &str_Empty_19, 0);
        return out;
    }

    const char* end = text + len;
    if (!NeedsEscape(text, end)) {
        // plain text: quote + text + quote
        Str open;
        SetEmpty(&open);
        std_string_assign_0d1b0(&open, "\"", 1);
        unsigned long long n = 0;
        while (text[n])
            ++n;
        Str* appended = (Str*)std_string_append_14530(&open, text, n);
        Str quoted = *appended;
        SetEmpty(appended);
        Str* closed = AppendBytes(&quoted, "\"", 1);
        out->size = 0;
        out->capacity = 0;
        *out = *closed;
        SetEmpty(closed);
        FreeBuffer(&quoted);
        SetEmpty(&quoted);
        FreeBuffer(&open);
        return out;
    }

    Str result;
    SetEmpty(&result);
    std_string_Reallocate(&result, 2u * len + 3u);
    AppendBytes(&result, "\"", 1);
    for (const char* p = text; p != end; ++p) {
        char c = *p;
        if (const char* esc = ShortEscape(c))
            AppendBytes(&result, esc, 2);
        else if (IsPlainByte(c))
            PushBack(&result, c);
        else
            AppendUnicodeEscape(&result, c);
    }
    AppendBytes(&result, "\"", 1);
    *out = result;
    return out;
}
