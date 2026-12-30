// name: BSPlatform::BSUserContent::GetNamePairs  // src: GUESS (confidence: low) (builds an array of (source, formatted) BSString pairs from entries at +0x1E0)
// sub_14125d8d0: builds an array of (source, formatted) BSString pairs from entries at +0x1E0
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14125d8d0_unk1E0_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14125d8d0_unk1E0_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14125d8d0_unk1E0_el) == 0x10, "Struct_14125d8d0_unk1E0_el layout");
}

namespace {
// Struct_14125d8d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125d8d0_a1 {
    unsigned char _pad_0[0x1E0];
    Struct_14125d8d0_unk1E0_el* entries;  // 1E0  src: GUESS (medium)
    unsigned char _pad_1E8[0x8];
    unsigned int count;  // 1F0  src: GUESS (low)
    unsigned char _pad_1F4[0x4];
};
static_assert(sizeof(Struct_14125d8d0_a1) == 0x1F8, "Struct_14125d8d0_a1 layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020;

struct BSStr {
    const char* data;
    unsigned int size;
    unsigned int pad;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" const char* BSPlatform_Translations_Translate(void* a1);  // 1412ecfe0

namespace {
struct ScopedStr : BSStr {
    __forceinline ScopedStr(const char* s) {
        data = nullptr;
        size = 0;
        BSString_Set_0d710(this, s, 0);
    }
    __forceinline ~ScopedStr() {
        FreeBlockAndNull((void**)&data);
    }
};

struct ScopedAlloc : IAllocatorFunctor {
    __forceinline ScopedAlloc(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~ScopedAlloc() {
        vtbl = vtbl_1417e1408;
    }
};

struct PairElem {
    ScopedStr first;
    ScopedStr second;
    __forceinline PairElem(const ScopedStr& a, const ScopedStr& b)
        : first(a.data ? a.data : &str_Empty_19),
          second(b.data ? b.data : &str_Empty_19) {}
};

struct DstArray {
    PairElem* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};
}  // namespace

extern "C" void sub_14125d8d0(Struct_14125d8d0_a1* source /* src: GUESS (medium) */, DstArray* dest /* src: GUESS (medium) */) {
    const char** cur = nullptr;
    if (source->count)
        cur = (const char**)source->entries;

    while (true) {
        unsigned int count = source->count;
        const char** end = count ? (const char**)(source->entries)[count].unk00 : nullptr;
        if (cur == end)
            break;

        const char* s1 = *cur ? *cur : &str_Empty_19;
        const char* s2 = BSPlatform_Translations_Translate((void*)s1);

        ScopedStr str1(s1);
        ScopedStr str2(s2);

        unsigned int idx;
        {
            ScopedAlloc func(dest);
            idx = BSTArrayBase_AddUninitialized(&dest->size, &func, dest->cap, 0x20u);
        }

        PairElem* dst = &dest->data[idx];
        new (dst) PairElem(str1, str2);

        cur += 2;
    }
}
