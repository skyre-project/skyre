// name: BSPlatform::ModDetails::ReleaseNotes::ReleaseNotes  // src: GUESS (confidence: low) (constructs a container of two vectors from source arrays in a3)
// Reconstruct sub_141287110: constructs a container of two vectors from source arrays in a3.
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141287110_tmp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141287110_tmp {
    unsigned char _pad_0[0xF8];
    long long entriesBegin;                    // F8  src: GUESS (medium)
    long long entriesEnd;                   // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_141287110_tmp) == 0x108, "Struct_141287110_tmp layout");
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void* sub_141286db0(void* out, void* name, void* elem, void* span);
extern "C" long long std_vector_Emplace_reallocate_87a60(long long* self, long long place, long long record);  // 141287a60
extern "C" long long std_vector_0x178_Emplace_reallocate(long long* a1, long long insertPos, long long record);  // 141287c10
extern "C" long long BSPlatform_CatalogBundle_ctor(void* a1, char* a2, char* source);  // 1412882a0
extern "C" char* BSPlatform_CatalogItem_ctor(char* self, char* a2);  // 141288a20
extern "C" void BSPlatform_CatalogItem_dtor(void* self);  // 1412893f0
extern "C" long long std_vector_Reallocate_89c30(long long* self, unsigned long long capacity);  // 141289c30
extern "C" void* std_vector_0x178_Reallocate(unsigned long long* a1, unsigned long long capacity);  // 141289ce0
extern "C" void std_vector_Tidy_89fb0(long long* self);  // 141289fb0
extern "C" void std_vector_dtor_8a070(char* self);  // 14128a070
extern "C" void std_vector_dtor_8a130(long long* self);  // 14128a130
extern "C" long long std_vector_Tidy_8a250(char* self);  // 14128a250
extern "C" __declspec(noreturn) void std_vector_Xlen_8a6f0(void);
extern "C" __declspec(noreturn) void std_vector_Xlen_8a730(void);
extern "C" void* BSPlatform_CatalogItem_ctor_f1c60(void* out, uint64_t elem);  // 1412f1c60
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {

struct StdStr {
    char* ptr;
    uint64_t pad;
    uint64_t size;
    uint64_t cap;
};

static __forceinline void DestroyStdStr(StdStr& s) {
    uint64_t c = s.cap;
    if (c >= 0x10) {
        uint64_t sz = c + 1;
        char* p = s.ptr;
        char* orig = p;
        if (sz >= 0x1000) {
            sz += 0x27;
            p = *((char**)p - 1);
            if ((uint64_t)(orig - p - 8) > 0x1F) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        operator_delete_sized(p, sz);
    }
    s.size = 0;
    s.cap = 0xF;
    *(char*)&s.ptr = 0;
}

static __forceinline void DestroyItem1(char* b) {
    std_vector_Tidy_8a250(b + 0x130);
    std_vector_Tidy_89fb0((long long*)(b + 0x110));
    std_vector_dtor_8a130((long long*)(b + 0xF8));
    FreeBlockAndNull((void**)(b + 0xD0));
    FreeBlockAndNull((void**)(b + 0xC0));
    FreeBlockAndNull((void**)(b + 0xB0));
    DestroyStdStr(*(StdStr*)(b + 0x88));
    FreeBlockAndNull((void**)(b + 0x78));
    DestroyStdStr(*(StdStr*)(b + 0x58));
    DestroyStdStr(*(StdStr*)(b + 0x38));
    DestroyStdStr(*(StdStr*)(b + 0x18));
    FreeBlockAndNull((void**)(b + 0x08));
}

struct HolderGuard {
    long long* p;
    ~HolderGuard() {
        if (p) {
            std_vector_Tidy_8a250((char*)(p + 7));
            std_vector_Tidy_89fb0(p + 4);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_141287110(long long* dest /* src: GUESS (low) */, unsigned char* catalogKey /* src: GUESS (low) */, uint64_t* source /* src: GUESS (low) */) {
    HolderGuard guard{dest};

    const char* s = (const char*)source[0xE];
    if ((const char*)source[0x10] == s) {
        s = (const char*)(source + 0x12);
    }
    dest[2] = 0;
    dest[3] = 0xF;
    *(char*)dest = 0;

    size_t len = -1;
    do {
        ++len;
    } while (s[len] != 0);
    std_string_assign_0d1b0(dest, s, len);

    dest[4] = 0;
    dest[5] = 0;
    dest[6] = 0;
    uint64_t* bundleVec = (uint64_t*)(dest + 7);
    bundleVec[0] = 0;
    bundleVec[1] = 0;
    bundleVec[2] = 0;

    uint64_t cursor = source[0x112];
    uint64_t capacity = (int64_t)(source[0x113] - cursor) / 0x1598;
    uint64_t span[2];
    span[0] = cursor;
    span[1] = capacity;

    uint64_t cap1 = (dest[6] - dest[4]) / 0x150;
    if (capacity > cap1) {
        if (capacity > 0xC30C30C30C30C3ULL) {
            std_vector_Xlen_8a6f0();
        }
        std_vector_Reallocate_89c30(dest + 4, capacity);
    }

    alignas(8) char tmp[0x178];

    uint64_t end = cursor + capacity * 0x1598;
    while (cursor != end) {
        BSPlatform_CatalogItem_ctor_f1c60(tmp, cursor);
        int64_t diff = ((Struct_141287110_tmp*)tmp)->entriesEnd - ((Struct_141287110_tmp*)tmp)->entriesBegin;
        if (diff / 0x78 != 0) {
            long long cur = dest[5];
            if (dest[6] == cur) {
                std_vector_Emplace_reallocate_87a60(dest + 4, cur, (long long)tmp);
            } else {
                BSPlatform_CatalogItem_ctor((char*)cur, tmp);
                dest[5] += 0x150;
            }
            DestroyItem1(tmp);
        } else {
            DestroyItem1(tmp);
        }
        cursor += 0x1598;
    }

    uint64_t bundleBegin = source[0x115];
    uint64_t bundleCount = (int64_t)(source[0x116] - bundleBegin) / 0x1938;
    uint64_t cap2 = (int64_t)(bundleVec[2] - bundleVec[0]) / 0x178;
    if (bundleCount > cap2) {
        if (bundleCount > 0xAE4C415C9882B9ULL) {
            std_vector_Xlen_8a730();
        }
        std_vector_0x178_Reallocate(bundleVec, bundleCount);
    }

    uint64_t bundleEnd = bundleBegin + bundleCount * 0x1938;
    if (bundleBegin != bundleEnd) {
        do {
            sub_141286db0(tmp, catalogKey, (void*)bundleBegin, span);
            int64_t diff = ((Struct_141287110_tmp*)tmp)->entriesEnd - ((Struct_141287110_tmp*)tmp)->entriesBegin;
            if (diff / 0x78 != 0) {
                uint64_t cur = bundleVec[1];
                if (bundleVec[2] == cur) {
                    std_vector_0x178_Emplace_reallocate((long long*)bundleVec, cur, (long long)tmp);
                } else {
                    BSPlatform_CatalogBundle_ctor(bundleVec, (char*)cur, tmp);
                    bundleVec[1] += 0x178;
                }
            }
            std_vector_dtor_8a070(tmp + 0x160);
            FreeBlockAndNull((void**)(tmp + 0x150));
            BSPlatform_CatalogItem_dtor(tmp);
            bundleBegin += 0x1938;
        } while (bundleBegin != bundleEnd);
    }

    guard.p = nullptr;
    return dest;
}
