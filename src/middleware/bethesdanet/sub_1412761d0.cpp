// name: BSPlatform::BSContentDetails::GetRecords138  // src: GUESS (confidence: medium) (copy 0x40-byte records from source array (a1+0x138/0x148) into destination BSTArray (a2))
// sub_1412761d0: copy 0x40-byte records from source array (a1+0x138/0x148) into destination BSTArray (a2)
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412761d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412761d0_a1 {
    unsigned char _pad_0[0x138];
    void* contentEntries;  // 138  src: GUESS (medium)
    unsigned char _pad_140[0x8];
    unsigned int count;  // 148  src: GUESS (low)
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_1412761d0_a1) == 0x150, "Struct_1412761d0_a1 layout");
}

namespace {
// Struct_1412761d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412761d0_a2 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char entryCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412761d0_a2) == 0x18, "Struct_1412761d0_a2 layout");
}

struct BSStr {
    const char* data;
    uint32_t sizeAndFlags;
    uint32_t pad;
};

struct Rec {
    char base[0x28];
    uint64_t f28;
    BSStr f30;
};

struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
};

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

namespace {
struct FunctorScope : IAllocatorFunctor {
    __forceinline FunctorScope(void* a) {
        vftable = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~FunctorScope() {
        vftable = vtbl_1417e1408;
    }
};
}  // namespace

extern "C" Rec* sub_1412761d0(Struct_1412761d0_a1* source /* src: GUESS (medium) */, Struct_1412761d0_a2* dest /* src: GUESS (medium) */) {
    Rec* cur = nullptr;
    if (source->count != 0)
        cur = (Rec*)source->contentEntries;

    while (true) {
        uint32_t count = source->count;
        Rec* end = count ? ((Rec*)source->contentEntries + count) : nullptr;
        if (cur == end)
            return end;

        unsigned idx;
        {
            FunctorScope func(((char*)dest));
            idx = BSTArrayBase_AddUninitialized((unsigned*)&dest->entryCount, &func, dest->capacity, 0x40u);
        }
        if (idx != 0xFFFFFFFFu) {
            Rec* dst = *(Rec**)dest + (uint64_t)idx;
            BSPlatform_ContentId_ContentId_Copy(dst, cur);
            dst->f28 = cur->f28;
            dst->f30.data = nullptr;
            dst->f30.sizeAndFlags = 0;
            const char* s = cur->f30.data ? cur->f30.data : str_Empty_19;
            BSString_Set_0d710(&dst->f30, s, 0);
        }
        ++cur;
    }
}
