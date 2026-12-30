// name: BSPlatform::BSContentDetails::GetNamePairs180  // src: GUESS (confidence: medium) (Appends translated BSString pairs from [a1+0x180] into the BSTArray at a2)
// Appends translated BSString pairs from [a1+0x180] into the BSTArray at a2.
extern "C" char vtbl_1417e16e8[];
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412766f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412766f0_a1 {
    unsigned char _pad_0[0x180];
    void* translationKeys;  // 180  src: GUESS (medium)
    unsigned char _pad_188[0x8];
    unsigned int count;  // 190  src: GUESS (low)
    unsigned char _pad_194[0x4];
};
static_assert(sizeof(Struct_1412766f0_a1) == 0x198, "Struct_1412766f0_a1 layout");
}

namespace {
// Struct_1412766f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412766f0_a2 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char entryCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412766f0_a2) == 0x18, "Struct_1412766f0_a2 layout");
}

extern "C" char DAT_141b58020;

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" const char* BSPlatform_Translations_Translate(void* a1);  // 1412ecfe0

namespace {
struct AutoBSStr : BSStr {
    __forceinline AutoBSStr(const char* s) {
        data = nullptr;
        *(uint32_t*)&len = 0;
        BSString_Set_0d710(this, s, 0);
    }
    __forceinline ~AutoBSStr() {
        FreeBlockAndNull((void**)&data);
    }
    __forceinline const char* c_str() const {
        return data ? data : &str_Empty_19;
    }
};

struct PairElem {
    AutoBSStr first;
    AutoBSStr second;
    __forceinline PairElem(const AutoBSStr& a, const AutoBSStr& b)
        : first(a.c_str()), second(b.c_str()) {}
};

struct BaseFunctor {
    virtual void dummy() {}
    virtual ~BaseFunctor() {}
};

struct HeapFunctor {  // retail BSTArrayAllocatorFunctor pair: {vtable, array} (was an invented polymorphic class whose compiler vtable made the grow helper's allocate call a no-op)
    void* vt;
    void* arr;
    __forceinline HeapFunctor(const void* a) : vt(vtbl_1417e16e8), arr((void*)a) {}
};
}

extern "C" void sub_1412766f0(Struct_1412766f0_a1* source /* src: GUESS (medium) */, Struct_1412766f0_a2* dest /* src: GUESS (medium) */) {
    BSStr* it = nullptr;
    if (source->count)
        it = (BSStr*)source->translationKeys;

    for (;;) {
        uint32_t count = source->count;
        BSStr* end = count ? ((BSStr*)source->translationKeys + count) : nullptr;
        if (it == end)
            break;

        const char* s1 = it->data ? it->data : &str_Empty_19;
        const char* s2 = BSPlatform_Translations_Translate((void*)s1);

        AutoBSStr str1(s1);
        AutoBSStr str2(s2);

        unsigned idx;
        {
            HeapFunctor func(((char*)dest));
            idx = BSTArrayBase_AddUninitialized((unsigned*)&dest->entryCount, (IAllocatorFunctor*)&func, dest->capacity, 0x20u);
        }

        PairElem* dst = (PairElem*)(*(char**)dest + (size_t)idx * 0x20);
        new (dst) PairElem(str1, str2);

        ++it;
    }
}
