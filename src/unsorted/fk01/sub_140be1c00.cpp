// name: `anonymous namespace'::ClipAddingFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of BShkbUtils::GraphInspectionFunctor; the LE vtable of the same class and base has the same number of slots (7) and this function there)
// sub_140be1c00: appends a 0x20-byte entry (BSFixedString + 4 floats + bool) to a BSScrapArray at [a1+8].
#include "types/hkaDefaultAnimationControl.h"
#include "types/_A0x3d37f7d5__ClipAddingFunctor.h"
#include "types/hkbClipGenerator.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140be1c00_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be1c00_arr {
    unsigned char _pad_0[0x8];
    unsigned long long entries;           // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140be1c00_arr) == 0x18, "Struct_140be1c00_arr layout");
}

namespace {
// Struct_140be1c00_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be1c00_dst {
    unsigned char _pad_0[0x8];
    float playbackSpeed;                        // 08  src: GUESS (medium)
    float rangeMin;                        // 0C  src: GUESS (medium)
    float rangeMax;                        // 10  src: GUESS (medium)
    float localTime;                        // 14  src: GUESS (medium)
    bool isFlagged;                         // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140be1c00_dst) == 0x20, "Struct_140be1c00_dst layout");
}

struct IAllocatorFunctor;

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

namespace {

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~FixedStr() { BSFixedString_Release(&data); }
};

struct Entry {
    FixedStr str;
    float f0;
    float f1;
    float f2;
    float f3;
    bool flag;

    __forceinline Entry(const char* s, float a, float b, float c, float d, bool fl)
        : str(s), f0(a), f1(b), f2(c), f3(d), flag(fl) {}
};

struct ScrapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() { vtbl = vtbl_1417e1408; }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140be1c00(_A0x3d37f7d5__ClipAddingFunctor* self, u64 unusedKey /* src: GUESS (medium) */, float timeOffset /* src: GUESS (medium) */, hkbClipGenerator* clipNode /* src: GUESS (medium) */, const float* range /* src: GUESS (medium) */) {
    (void)unusedKey;
    float clipLocalTime = 0.0f;
    hkaDefaultAnimationControl* animControl = clipNode->animationControl;
    if (animControl)
        clipLocalTime = animControl->localTime + timeOffset;

    const char* s = (const char*)((uintptr_t)clipNode->name._data & ~(uintptr_t)1);
    bool flag = (clipNode->flags & 4) != 0;
    float rangeMax = range[1];
    float rangeMin = range[0];
    float playRate = clipNode->playbackSpeed;

    Entry item(s, playRate, rangeMin, rangeMax, clipLocalTime, flag);

    Struct_140be1c00_arr* arr = (Struct_140be1c00_arr*)self->clips;
    unsigned idx;
    {
        ScrapAllocFunctor func((void*)arr);
        idx = BSTArrayBase_AddUninitialized((unsigned*)((uintptr_t)arr + 0x18), &func, arr->capacity, 0x20);
    }

    Struct_140be1c00_dst* dst = &((Struct_140be1c00_dst*)arr->entries)[(uintptr_t)idx];
    BSFixedString_ctor_b1040(dst, &item.str.data);
    dst->playbackSpeed = item.f0;
    dst->rangeMin = item.f1;
    dst->rangeMax = item.f2;
    dst->localTime = item.f3;
    dst->isFlagged = item.flag;

    return true;
}
