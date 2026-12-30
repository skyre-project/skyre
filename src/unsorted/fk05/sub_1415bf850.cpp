// name: AddStringIfUnique  // src: GUESS (confidence: medium) (appends C-string to vector at +0xC8 only if non-empty and case-insensitively absent)
#include <string.h>
// Appends a C-string to the std::vector<std::string> at +0xC8 if non-empty and not already present (case-insensitive).
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1415bf850_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bf850_a1 {
    unsigned char _pad_0[0xC8];
    unsigned char names[0x8];  // C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415bf850_a1) == 0xD0, "Struct_1415bf850_a1 layout");
}

extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* std_vector_std_string_Emplace_reallocate_0e5e0(void* self, void* where, void* value);  // 14010e5e0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

namespace {

struct StdString {
    union {
        char buf[16];
        char* ptr;
        __m128i xmm0;
    };
    unsigned long long size;
    unsigned long long res;

    __forceinline StdString(const char* s) {
        size = 0;
        res = 15;
        buf[0] = 0;
        unsigned long long len = 0xFFFFFFFFFFFFFFFFULL;
        do {
            ++len;
        } while (s[len] != 0);
        std_string_assign_0d1b0(this, s, len);
    }

    __forceinline ~StdString() {
        unsigned long long r = res;
        if (r >= 0x10) {
            unsigned long long sz = r + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = ((char**)p)[-1];
                if ((unsigned long long)(orig - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized((__int64)p);
        }
    }

    __forceinline const char* c_str() const {
        const char* p = buf;
        if (res >= 0x10) {
            p = ptr;
        }
        return p;
    }
};

struct StdVectorString {
    StdString* first;
    StdString* last;
    StdString* end;
};

}  // namespace

extern "C" void sub_1415bf850(Struct_1415bf850_a1* owner /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */) {
    if (!text) {
        return;
    }

    u64 len = 0xFFFFFFFFFFFFFFFFULL;
    do {
        ++len;
    } while (text[len] != 0);

    if (!len) {
        return;
    }

    StdVectorString* vec = (StdVectorString*)&owner->names;
    for (StdString* it = vec->first; it != vec->last; ++it) {
        if (_stricmp(it->c_str(), text) == 0) {
            return;
        }
    }

    StdString tmp(text);
    StdString* last = vec->last;
    if (vec->end != last) {
        _mm_storeu_ps((float*)last, _mm_loadu_ps((const float*)&tmp));
        _mm_storeu_ps((float*)last + 4, _mm_loadu_ps((const float*)&tmp + 4));
        tmp.size = 0;
        tmp.res = 0xF;
        tmp.buf[0] = 0;
        vec->last += 1;
    } else {
        std_vector_std_string_Emplace_reallocate_0e5e0(vec, last, &tmp);
    }
}
