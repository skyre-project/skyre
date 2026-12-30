// name: MakeContentImageName  // src: GUESS (confidence: medium) (id text, a dot, then a letter or number; callers pass image index, P or B for the marketplace entry's pictures)
// sub_14058a840 -- format "<what()> <delim><c>" into the std::string-layout out buffer a3: assign the exception
// object's message (const char* at a1+0x18, or the shared default text), append a one-char delimiter, then append
// the character itself when it is alphabetic, otherwise its decimal value. Finishes by destroying the exception
// object a1 (tail call sub_14125ad10).
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14058a840_exc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058a840_exc {
    unsigned char _pad_0[0x18];
    void* message;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14058a840_exc) == 0x20, "Struct_14058a840_exc layout");
}

namespace {
struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t cap;
};
}

extern "C" long long* std_string_assign_0d1b0(void* s, const void* p, unsigned long long n);  // 14010d1b0: assign(ptr, n)
extern "C" unsigned long long* std_string_append_14530(void* s, const char* p, unsigned long long n);  // 140114530: append(ptr, n)
extern "C" char* MemoryManager_AllocAligned_0ec50(size_t n);  // 14010ec50: allocate
extern "C" [[noreturn]] void ThrowStringLengthError(void);  // 14010f150: length error
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c: sized delete
extern "C" long long BSPlatform_ContentId_dtor(void* exc);  // 14125ad10
extern "C" __declspec(dllimport) int __cdecl isalpha(int c);
extern "C" __declspec(dllimport) void* __cdecl memcpy(void*, const void*, size_t);
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" char DAT_141b58020[];
extern "C" char DAT_1417f5da0[];

namespace {
inline void freeHeap(char* p /* src: GUESS (medium) buffer start */, size_t cap /* src: GUESS (medium) buffer capacity */) {
    size_t bytes = cap + 1;  // src: GUESS (medium) allocation size
    if (bytes >= 0x1000) {
        bytes += 0x27;
        char* q = *(char**)(p - 8);  // src: GUESS (medium) allocation header base
        if ((size_t)(p - q - 8) > 0x1f)
            _invalid_parameter_noinfo_noreturn();
        p = q;
    }
    operator_delete_sized(p, bytes);
}
struct Tmp {
    Str s;
    ~Tmp() {
        if (s.cap >= 0x10) freeHeap(s.ptr, s.cap);
    }
};
}

extern "C" long long sub_14058a840(Struct_14058a840_exc* exc /* src: GUESS (high) */, unsigned char ch /* src: GUESS (high) */, Str* out /* src: GUESS (medium) destination std::string */) {
    try {
        const char* msg = (const char*)exc->message;  // src: GUESS (medium) what() text
        if (!msg) msg = str_Empty_19;
        size_t len = -1;  // src: GUESS (medium) strlen counter
        do { ++len; } while (msg[len]);
        std_string_assign_0d1b0(out, msg, len);
        std_string_append_14530(out, str_Dot, 1);
        unsigned value = ch;  // src: GUESS (medium) working copy for decimal digits
        if (isalpha(ch)) {
            size_t sz = out->size;  // src: GUESS (medium) current length
            size_t cap = out->cap;  // src: GUESS (medium) current capacity
            if (sz < cap) {
                out->size = sz + 1;
                char* d = cap >= 0x10 ? out->ptr : out->buf;  // src: GUESS (medium) data pointer
                d[sz] = ch;
                d[sz + 1] = 0;
            } else {
                size_t nc = 0x7fffffffffffffffull;  // src: GUESS (medium) new capacity
                if (sz == nc) ThrowStringLengthError();
                size_t want = (sz + 1) | 0xf;  // src: GUESS (low) requested capacity
                if (want <= nc && cap <= nc - (cap >> 1)) {
                    nc = want;
                    if (want < cap + (cap >> 1)) nc = cap + (cap >> 1);
                }
                char* np = MemoryManager_AllocAligned_0ec50(nc + 1);  // src: GUESS (medium) new buffer
                out->size = sz + 1;
                out->cap = nc;
                if (cap < 0x10) {
                    memcpy(np, out, sz);
                    np[sz] = ch;
                    np[sz + 1] = 0;
                    out->ptr = np;
                } else {
                    char* old = out->ptr;  // src: GUESS (medium) previous heap buffer
                    memcpy(np, old, sz);
                    np[sz] = ch;
                    np[sz + 1] = 0;
                    freeHeap(old, cap);
                    out->ptr = np;
                }
            }
        } else {
            char digits[3];  // src: GUESS (medium) decimal digit scratch
            char* e = digits + 3;  // src: GUESS (medium) end of digit scratch
            char* p = e;  // src: GUESS (medium) first written digit
            do {
                *--p = value % 10 + '0';
                value /= 10;
            } while (value);
            Tmp t;  // src: GUESS (medium) temporary string holding the digits
            t.s.size = 0;
            t.s.cap = 0xf;
            t.s.buf[0] = 0;
            if (p != e) std_string_assign_0d1b0(&t.s, p, e - p);
            std_string_append_14530(out, t.s.cap >= 0x10 ? t.s.ptr : t.s.buf, t.s.size);
        }
    } catch (...) { throw; }
    return BSPlatform_ContentId_dtor(exc);
}
