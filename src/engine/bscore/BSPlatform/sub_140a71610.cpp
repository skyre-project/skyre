// name: std::_Partition_by_median_guess_unchecked  // src: GUESS (confidence: high) (median-of-nine/three pivot guess, then three-way partition returning the equal-pivot range; the MSVC)
// sub_140a71610: std::_Partition_by_median_guess_unchecked<ContentCatalogEntry*, Pred> (MSVC 2015 <algorithm>),
// the partition step of the std::sort instance sub_140a73e60 over the 0x80-byte content catalog records
// (ContentCatalog.txt entries); only reached when a range has more than 32 records.
//
// Returns pair{Pfirst, Plast} = the range of records equal to the pivot. The predicate takes both records BY VALUE
// and orders them by name: pred(x, y) = strcmp(name(x), name(y)) < 0, where name(r) is the first string of the
// BSTArray at +0x50 accepted by sub_14060ba90 (else the empty string DAT_141b58020). Retail inlines the copy
// constructor (out of line: sub_140a74320), the name lookup (out of line: sub_140a6e040; the two guard loops and the
// first test of the upper scan have it inline, the other tests call it), the comparison and the destructor into
// every test. Argument order as in retail: y is copied first and looked up first; x is destroyed first.
// The out-of-line predicate sub_140a747c0 (used by the median helper sub_140a714e0) is the same code.
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"

// Opaque_140a714e0_order: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a714e0_order;

namespace {
struct BSStr {
    const char* data;                   // +0x00
    unsigned int len;                   // +0x08 (u16 length, u16 capacity; retail clears the dword)
    unsigned int pad;
};

struct AllocFunctor {
    void* vtbl;
    void* array;
};

struct Rec {
    char base[0x28];                    // +0x00  copied by sub_140584b00, destroyed by sub_14125ad10
    char m28[0x18];                     // +0x28  copied by sub_140ce7ac0, destroyed by sub_140ce7b10
    BSStr str;                          // +0x40  BSString
    void** names;                       // +0x50  BSTArray<BSFixedString>: data
    unsigned int namesCap;              // +0x58
    unsigned int pad5c;
    unsigned int namesSize;  // +0x60
    unsigned int pad64;
    uint64_t f68;                       // +0x68
    uint64_t f70;                       // +0x70
    char f78;                           // +0x78
    char pad79[7];
};
static_assert(sizeof(Rec) == 0x80, "catalog record is 0x80 bytes");
static_assert(offsetof(Rec, str) == 0x40, "layout");
static_assert(offsetof(Rec, names) == 0x50, "layout");
static_assert(offsetof(Rec, namesSize) == 0x60, "layout");
static_assert(offsetof(Rec, f78) == 0x78, "layout");

struct RecPair {
    Rec* first;
    Rec* second;
};
}  // namespace

extern "C" char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor vtable
extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vtable
extern "C" char DAT_141b58020[];  // empty string

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
struct Struct_140a6de20;
extern "C" bool IsPluginFileExtension(const char* filename);  // 14060ba90
extern "C" void* UserContentItem_ctor(void* dst, void* src);  // 140a6de20
extern "C" const char* GetContentPluginFileName(void* self);  // 140a6e040
extern "C" long long Sort3ByKey(void* a1, void* a2, void* a3, void* a4);  // 140a714e0
extern "C" Rec* Rec_ctor_74320(Rec* self, const Rec* other);  // 140a74320
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* size, void* functor, unsigned int n, unsigned int elemSize);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

namespace {
// Inlined copy constructor (same code as sub_140a74320).
__forceinline void copyRec(Rec* dst /* src: GUESS (high) */, const Rec* src /* src: GUESS (high) */) {
    BSPlatform_ContentId_ContentId_Copy(dst, src);
    Rec_ctor_e7ac0(dst->m28, src->m28);
    dst->str.data = 0;
    dst->str.len = 0;
    const char* s = str_Empty_19;  // src: GUESS (medium)
    if (src->str.data)
        s = src->str.data;
    BSString_Set_0d710(&dst->str, s, 0);
    BSTArrayHeapAllocator_ctor(&dst->names);
    BSTArrayBase_ctor(&dst->namesSize);
    AllocFunctor reserve;  // src: GUESS (medium)
    reserve.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    reserve.array = &dst->names;
    BSTArrayBase_InitialReserve(&dst->namesSize, &reserve, src->namesSize, 8);
    reserve.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
    unsigned int n = src->namesSize;  // src: GUESS (medium)
    if (n) {
        void** cur = src->names;  // src: GUESS (medium)
        void** end = cur + n;  // src: GUESS (medium)
        for (; cur != end; ++cur) {
            AllocFunctor grow;  // src: GUESS (medium)
            grow.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            grow.array = &dst->names;
            unsigned int idx = BSTArrayBase_AddUninitialized(&dst->namesSize, &grow, dst->namesCap, 8);  // src: GUESS (medium)
            grow.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
            if (idx != 0xFFFFFFFFu)
                BSFixedString_ctor_b1040(dst->names + idx, cur);
        }
    }
    dst->f68 = src->f68;
    dst->f70 = src->f70;
    dst->f78 = src->f78;
}

// Inlined destructor: members in reverse order.
__forceinline void destroyRec(Rec* r /* src: GUESS (high) */) {
    BSTArray_BSFixedString_dtor(&r->names);
    FreeBlockAndNull(&r->str);
    FreeBlockAndNull_Member08(r->m28);
    BSPlatform_ContentId_dtor(r);
}

// Inlined sub_140a6e040.
__forceinline const char* nameInline(const Rec* r /* src: GUESS (high) */) {
    unsigned int i = 0;  // src: GUESS (medium)
    if (r->namesSize) {
        do {
            const char* s = (const char*)r->names[i];  // src: GUESS (medium)
            if (IsPluginFileExtension(s))
                return s;
            ++i;
        } while (i < r->namesSize);
    }
    return str_Empty_19;
}

// strcmp(a, b) as retail inlines it: -1 / 0 / 1.
__forceinline int compareNames(const char* a /* src: GUESS (high) */, const char* b /* src: GUESS (high) */) {
    ptrdiff_t d = b - a;  // src: GUESS (medium)
    for (;;) {
        unsigned char c = *a;  // src: GUESS (medium)
        if (c != (unsigned char)a[d])
            return c < (unsigned char)a[d] ? -1 : 1;
        ++a;
        if (!c)
            return 0;
    }
}

// pred(*x, *y), name lookups inline.
__forceinline bool lessInline(const Rec* x /* src: GUESS (high) */, const Rec* y /* src: GUESS (high) */) {
    Rec yCopy;  // src: GUESS (medium)
    Rec xCopy;  // src: GUESS (medium)
    copyRec(&yCopy, y);
    copyRec(&xCopy, x);
    const char* yName = nameInline(&yCopy);  // src: GUESS (medium)
    const char* xName = nameInline(&xCopy);  // src: GUESS (medium)
    int c = compareNames(xName, yName);  // src: GUESS (medium)
    destroyRec(&xCopy);
    destroyRec(&yCopy);
    return c < 0;
}

// pred(*x, *y), name lookups through sub_140a6e040.
__forceinline bool lessCall(const Rec* x /* src: GUESS (high) */, const Rec* y /* src: GUESS (high) */) {
    Rec yCopy;  // src: GUESS (medium)
    Rec xCopy;  // src: GUESS (medium)
    copyRec(&yCopy, y);
    copyRec(&xCopy, x);
    const char* yName = GetContentPluginFileName(&yCopy);  // src: GUESS (medium)
    const char* xName = GetContentPluginFileName(&xCopy);  // src: GUESS (medium)
    int c = compareNames(xName, yName);  // src: GUESS (medium)
    destroyRec(&xCopy);
    destroyRec(&yCopy);
    return c < 0;
}

// std::iter_swap: tmp(a); a = b; b = tmp; ~tmp.
__forceinline void swapRec(Rec* a /* src: GUESS (high) */, Rec* b /* src: GUESS (high) */) {
    Rec tmp;  // src: GUESS (medium)
    Rec_ctor_74320(&tmp, a);
    UserContentItem_ctor(a, b);
    UserContentItem_ctor(b, &tmp);
    destroyRec(&tmp);
}
}  // namespace

extern "C" RecPair* sub_140a71610(RecPair* out /* src: GUESS (high) */, Rec* first /* src: GUESS (high) */, Rec* last /* src: GUESS (high) */, unsigned char pred /* src: GUESS (medium) */) {
    Opaque_140a714e0_order* predArg = (Opaque_140a714e0_order*)(uintptr_t)pred;  // src: GUESS (medium)
    Rec* mid = ARRAY_ELEMENT(Rec, first, (((char*)last - (char*)first) >> 8));  // src: GUESS (medium)
    Rec* lastM1 = last - 1;  // src: GUESS (medium)

    // _Guess_median_unchecked(first, mid, last - 1): median of nine above 40 records, else median of three.
    ptrdiff_t count = lastM1 - first;  // src: GUESS (medium)
    Rec* lo = first;  // src: GUESS (medium)
    Rec* hi = lastM1;  // src: GUESS (medium)
    if (count > 0x28) {
        s64 step = (count + 1) >> 3;  // src: GUESS (medium)
        ptrdiff_t step2 = step << 8;  // bytes of 2 * step records  // src: GUESS (medium)
        ptrdiff_t step1 = step << 7;  // bytes of step records  // src: GUESS (medium)
        Rec* loMid = (Rec*)((char*)first + step1);  // src: GUESS (medium)
        Sort3ByKey(first, loMid, (char*)first + step2, predArg);
        Sort3ByKey((char*)mid - step1, mid, (char*)mid + step1, predArg);
        Sort3ByKey((char*)lastM1 - step2, (char*)lastM1 - step1, lastM1, predArg);
        hi = (Rec*)((char*)lastM1 - step1);
        lo = loMid;
    }
    Sort3ByKey(lo, mid, hi, predArg);

    Rec* pfirst = mid;  // src: GUESS (medium)
    Rec* plast = mid + 1;  // src: GUESS (medium)

    while (first < pfirst && !lessInline(pfirst - 1, pfirst) && !lessInline(pfirst, pfirst - 1))
        --pfirst;
    while (plast < last && !lessInline(plast, pfirst) && !lessInline(pfirst, plast))
        ++plast;

    Rec* gfirst = plast;  // src: GUESS (medium)
    Rec* glast = pfirst;  // src: GUESS (medium)

    for (;;) {
        for (; gfirst < last; ++gfirst) {
            if (lessInline(pfirst, gfirst))
                continue;
            if (lessCall(gfirst, pfirst))
                break;
            if (plast != gfirst)
                swapRec(plast, gfirst);
            ++plast;
        }
        for (; first < glast; --glast) {
            Rec* prev = glast - 1;  // src: GUESS (medium)
            if (lessCall(prev, pfirst))
                continue;
            if (lessCall(pfirst, prev))
                break;
            --pfirst;
            if (pfirst != prev)
                swapRec(pfirst, prev);
        }

        if (glast == first) {
            if (gfirst == last) {
                out->first = pfirst;
                out->second = plast;
                return out;
            }
            // no room at the bottom: rotate the pivot upward
            if (plast != gfirst)
                swapRec(pfirst, plast);
            ++plast;
            swapRec(pfirst, gfirst);
            ++pfirst;
            ++gfirst;
        } else {
            --glast;
            if (gfirst == last) {
                // no room at the top: rotate the pivot downward
                --pfirst;
                if (glast != pfirst)
                    swapRec(glast, pfirst);
                --plast;
                swapRec(pfirst, plast);
            } else {
                swapRec(gfirst, glast);
                ++gfirst;
            }
        }
    }
}
