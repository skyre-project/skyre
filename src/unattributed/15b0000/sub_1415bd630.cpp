// name: AddUniqueStringToVector  // src: GUESS (confidence: medium) (Scans a 0x20-stride string vector with _stricmp, appends a copy if absent, returns 1; caller is Mark)
// Inserts a copy of string a2 into the string vector at self+0x128 unless already present (case-insensitive); returns 1 if inserted.
#include "types/MarketplaceContentEntry.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415bd630_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415bd630_it {
    unsigned char _pad_0[0x18];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bd630_it) == 0x20, "Struct_1415bd630_it layout");
}

namespace {
// Struct_1415bd630_end: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415bd630_end {
    unsigned char _pad_0[0x10];
    unsigned char lengthAndCapacity[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bd630_end) == 0x18, "Struct_1415bd630_end layout");
}

namespace {
// Struct_1415bd630_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bd630_vec {
    long long begin;                    // 00  src: GUESS (medium)
    long long end;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bd630_vec) == 0x18, "Struct_1415bd630_vec layout");
}

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0: std::string::assign
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* std_vector_std_string_Emplace_reallocate_0e5e0(void* self, void* pos, void* val);  // 14010e5e0: std_vector_string_Emplace_reallocate
extern "C" char DAT_1417c91e8[];  // api-ms-win-crt-string-l1-1-0.dll _stricmp
typedef int (*sub_100000000000001be_fn)(const char* a, const char* b);
#define sub_100000000000001be ((sub_100000000000001be_fn) * (void**)import_stricmp)
extern "C" char DAT_1417c8ed8[];  // api-ms-win-crt-runtime-l1-1-0.dll _invalid_parameter_noinfo_noreturn
typedef void (*sub_10000000000000188_fn)(void);
#define sub_10000000000000188 ((sub_10000000000000188_fn) * (void**)import_invalid_parameter_noinfo_noreturn)
extern "C" char DAT_141b5c0d0[];

namespace {
struct Str {
    union {
        char buf[16];
        char* p;
    };
    unsigned long long size;
    unsigned long long res;
};
}

extern "C" char sub_1415bd630(MarketplaceContentEntry* self, const char* name /* src: GUESS (medium) */) {
    if (!name)
        return 0;
    u64 nameLenAlt = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (low)
    u64 nameLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (high)
    do
        ++nameLen;
    while (name[nameLen]);
    if (!nameLen)
        return 0;
    Struct_1415bd630_vec* vec = (Struct_1415bd630_vec*)&self->tagsBegin;  // src: GUESS (medium)
    for (Struct_1415bd630_it* it = (Struct_1415bd630_it*)vec->begin; (char*)it != (char*)self->tagsEnd; ++it) {  // src: GUESS (medium)
        const char* cur = (char*)it;  // src: GUESS (medium)
        if (it->capacity >= 0x10u)
            cur = *(const char**)it;
        if (!sub_100000000000001be(cur, name))
            return 0;
    }
    Str tmp;  // src: GUESS (medium) (temporary copy of name)
    *(__m128i*)&tmp.size = _mm_load_si128((const __m128i*)kInt4_0_0_f_0);
    tmp.buf[0] = 0;
    do
        ++nameLenAlt;
    while (name[nameLenAlt]);
    try {
        std_string_assign_0d1b0(&tmp, name, nameLenAlt);
    } catch (...) { throw; }
    Struct_1415bd630_end* end = (Struct_1415bd630_end*)vec->end;  // src: GUESS (medium)
    u64 tmpCap;  // src: GUESS (medium)
    if ((char*)vec->capacityEnd == (char*)end) {
        std_vector_std_string_Emplace_reallocate_0e5e0(vec, end, &tmp);
        tmpCap = tmp.res;
    } else {
        *(__m128i*)end = *(__m128i*)tmp.buf;
        *(__m128i*)end->lengthAndCapacity = *(__m128i*)&tmp.size;
        tmpCap = 0xF;
        tmp.buf[0] = 0;
        vec->end += 0x20;
    }
    if (tmpCap >= 0x10) {
        void* heapPtr = tmp.p;  // src: GUESS (medium)
        if (tmpCap + 1 >= 0x1000) {
            heapPtr = *(void**)((char*)tmp.p - 8);
            if ((unsigned long long)((char*)tmp.p - (char*)heapPtr - 8) > 0x1F)
                sub_10000000000000188();
        }
        ((void (*)(void*))operator_delete_sized)(heapPtr);
    }
    return 1;
}
