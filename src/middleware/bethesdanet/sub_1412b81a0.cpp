// name: BSPlatform::CuratedContentWatcher::GetEntries  // src: GUESS (confidence: low) (Appends 0x28-byte entries with two BSString fields from a1's array into the destination BSTArray a2)
// Appends 0x28-byte entries with two BSString fields from a1's array into the destination BSTArray a2.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412b81a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b81a0_a1 {
    unsigned char _pad_0[0x8];
    long long requestId;                    // 08  src: GUESS (medium)
    unsigned int status;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* entries;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1412b81a0_a1) == 0x30, "Struct_1412b81a0_a1 layout");
}

namespace {
struct BSStr {
    char* data;
    uint32_t lenAndCap;
    uint32_t pad;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* array;
};

struct SrcItem {
    uint32_t f0;
    uint32_t f4;
    const char* s1;
    uint64_t f10;
    const char* s2;
};

struct DstItem {
    uint32_t f0;
    uint32_t f4;
    BSStr s1;
    BSStr s2;
};

struct DstArray {
    DstItem* data;
    uint32_t capacity;
    uint32_t pad;
    uint32_t size;
};
}  // namespace

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
extern "C" char DAT_141b58020[];

namespace {
struct AllocFunctor : IAllocatorFunctor {
    __forceinline AllocFunctor(void* a) {
        vtbl = &vtbl_1417e16e8;
        array = a;
    }
    __forceinline ~AllocFunctor() {
        vtbl = &vtbl_1417e1408;
    }
};
}  // namespace

extern "C" uint32_t sub_1412b81a0(Struct_1412b81a0_a1* source /* src: GUESS (medium) */, DstArray* dest /* src: GUESS (medium) */) {
    if ((int64_t)source->requestId != -1) {
        return 0x2F;
    }

    if (source->count > 0) {
        uint32_t count = source->count;
        if (count != 0) {
            SrcItem* cur = (SrcItem*)source->entries;
            SrcItem* end = cur + count;
            for (; cur != end; ++cur) {
                uint32_t idx;
                {
                    AllocFunctor func(dest);
                    idx = BSTArrayBase_AddUninitialized(&dest->size, &func, dest->capacity, 0x28);
                }
                if (idx != 0xFFFFFFFFu) {
                    DstItem* dst = &dest->data[idx];
                    dst->f0 = cur->f0;
                    dst->f4 = cur->f4;

                    dst->s1.data = nullptr;
                    dst->s1.lenAndCap = 0;
                    const char* s1 = cur->s1 ? cur->s1 : str_Empty_19;
                    BSString_Set_0d710(&dst->s1, s1, 0);

                    dst->s2.data = nullptr;
                    dst->s2.lenAndCap = 0;
                    const char* s2 = cur->s2 ? cur->s2 : str_Empty_19;
                    BSString_Set_0d710(&dst->s2, s2, 0);
                }
            }
        }
    }

    return source->status;
}
