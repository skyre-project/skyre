// BGSPackageDataObjectList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataObjectList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSPackageDataObjectList.cpp.
#include "polymorphic_object.h"
#include "types/Struct_140451ff0.h"
#include "types/BGSPackageDataObjectList.h"
#include "global_names.h"  // global names

namespace {
// Struct_140451ff0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140451ff0_e {
    unsigned char _pad_0[0x24];
    unsigned int priority;                 // 24  src: GUESS (low)
    float distance;                        // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140451ff0_e) == 0x30, "Struct_140451ff0_e layout");
}
namespace {
// Struct_140451ff0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140451ff0_arr {
    Struct_140451ff0_e* entries;          // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140451ff0_arr) == 0x18, "Struct_140451ff0_arr layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1420a0280[];
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void* alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" long long BSTArray_ConstructItems(char* arr, unsigned int startIndex, unsigned int count, char* src);  // 1404529c0
namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium) (allocator vtable slot)
    void* owner;  // src: GUESS (medium) (array pointer passed to allocator)
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char vtbl_1418c5bf8[];
extern "C" char vtbl_1418c5c68[];
extern "C" unsigned DAT_14219e55c;
extern "C" int DAT_14219f1dc;
extern "C" char DAT_14219e810[];
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);  // 140ce44e0
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
namespace {
struct Item {
    void* vtbl0;                        // +0x00
    void* vtbl8;                        // +0x08
    unsigned f10;                       // +0x10
    unsigned pad14;
    void* f18;                          // +0x18
    unsigned f20;                       // +0x20
    unsigned f24;                       // +0x24
    float f28;                          // +0x28
    float f2c;                          // +0x2c

    __forceinline void assign(const Item* o) {
        if (this != o) {
            f10 = o->f10;
            f18 = o->f18;
            f24 = o->f24;
            f20 = o->f20;
            f2c = o->f2c;
        }
    }
};
static_assert(sizeof(Item) == 0x30, "ObjectListItem size");
}

// sub_140451ff0  name: BGSPackageDataObjectList::SortedInsert  // src: LE_MAP (?SortedInsert@BGSPackageDataObjectList@@QAEXAAVObjectListItem@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 5.1 above the next one)
// sub_140451ff0: sorted insert into the 0x30-byte-element array at a1+0x20 ({data, cap +8, size +0x10}), ordered by
// (key at +0x24 as uint, float at +0x28). Stores the default float (DAT_1420a0280 when a1+0x38 == 0) into a2+0x2C,
// binary-searches the insertion index (an equal element is hit directly), makes room via sub_140ce0ab0 with retail's
// heap-allocator functor {0x1417e16e8, array} and then fills the slot with sub_1404529c0(array, idx, 1, a2).
void BGSPackageDataObjectList::InsertSorted(Struct_140451ff0* entry /* src: GUESS (medium) (new element being inserted) */) {
    SKD_FN(140451ff0);
    float f = this->radius;  // src: GUESS (medium) (default value when unset)
    if (f == 0.0f)
        f = *(float*)fAIDistanceRadiusMinLocation;
    entry->unk2C = f;

    Struct_140451ff0_arr* arr = (Struct_140451ff0_arr*)&this->array;  // src: GUESS (high) (element array header)
    unsigned int idx = 0xFFFFFFFFu;  // src: GUESS (medium) (insertion index, sentinel = not found)
    int n = this->unk30;
    if (n) {
        int lo = 0;  // src: GUESS (medium) (binary search low bound)
        int hi = n - 1;  // src: GUESS (medium) (binary search high bound)
        if (hi >= 0) {
            while (idx == 0xFFFFFFFFu) {
                unsigned int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium) (midpoint)
                Struct_140451ff0_e* e = &arr->entries[mid];  // src: GUESS (medium) (element at mid)
                unsigned int ka = entry->unk24;  // src: GUESS (medium) (key of new entry)
                unsigned int ke = e->priority;  // src: GUESS (medium) (key of element)
                bool less;  // src: GUESS (medium) (new entry sorts before element)
                if (ka == ke)
                    less = !(e->distance >= entry->unk28);
                else
                    less = ka > ke;
                if (less) {
                    lo = mid + 1;
                } else {
                    bool greater;  // src: GUESS (medium) (new entry sorts after element)
                    if (ke == ka)
                        greater = !(entry->unk28 >= e->distance);
                    else
                        greater = ke > ka;
                    if (greater)
                        hi = (int)mid - 1;
                    else
                        idx = mid;
                }
                if (lo > hi) {
                    if (idx != 0xFFFFFFFFu)
                        break;
                    idx = lo;
                    if (idx == 0xFFFFFFFFu)
                        return;
                    break;
                }
            }
        } else {
            idx = lo;
            if (idx == 0xFFFFFFFFu)
                return;
        }
    } else {
        idx = 0;
    }
    AllocFunctor fn;  // src: GUESS (medium) (allocator functor passed to growth helper)
    fn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    fn.owner = arr;
    if (BSTArrayBase_InsertUninitialized(&arr->count, &fn, (char*)arr->entries, arr->capacity, idx, 0x30))
        BSTArray_ConstructItems((char*)arr, idx, 1, (char*)entry);
}

// sub_140452140  name: BGSPackageDataObjectList::Clear  // src: FO4_PDB (BGSPackageDataObjectList::Clear, tufill sim 1.00)
void BGSPackageDataObjectList::Clear() {
    SKD_FN(140452140);
    char* items = (char*)this->array;  // src: GUESS (medium)
    if (items) {
        unsigned int count = this->unk30;
        if (count) {
            unsigned int remaining = count;  // src: GUESS (high)
            do {
                // slot 0 of each 0x30-byte item, called with flag 0
                ((PolymorphicObject*)items)->DeletingDtor(0);
                items += 0x30;
                --remaining;
            } while (remaining);
        }
        // BSTArrayBase::FreeBuffer on the item array holder
        BSTArrayHeapAllocator_Deallocate((void**)&this->array);
        this->unk30 = 0;
    }
}

// sub_1404521a0  name: BGSPackageDataObjectList::Randomize  // src: FO4_PDB (order: between 140452140 and 1404523e0; position, no other candidate close, 1 direct neighbour paired; FO4 size 362, here 564)
// Skips the leading items for which vfunc +0x30 returns 0, then for i = count-1 down to that index swaps item i
// with item first + rand(i - first), through a temporary ObjectListItem (vtables vtbl_1418c5bf8 / vtbl_1418c5c68).
// Item assignment copies +0x10, +0x18, +0x20, +0x24 and +0x2c only.
void BGSPackageDataObjectList::Randomize() {
    SKD_FN(1404521a0);
    unsigned count = this->unk30;  // src: GUESS (medium)
    if (count <= 1)
        return;

    unsigned first = 0;  // src: GUESS (medium)
    if (count != 0) {
        do {
            Item* it = (Item*)this->array + first;  // src: GUESS (medium)
            if (((int (*)(Item*))(*(void***)it)[6])(it) != 0)
                break;
            ++first;
        } while (first < (unsigned)this->unk30);
    }

    Item tmp;  // src: GUESS (medium)
    tmp.vtbl0 = vtbl_1418c5bf8;
    tmp.vtbl8 = vtbl_1418c5c68;
    tmp.f10 = BSUntypedPointerHandle_16_10_hNull;
    tmp.f18 = nullptr;
    tmp.f20 = 1;
    tmp.f24 = 0xFFFFFFFFu;
    tmp.f28 = 0.0f;
    tmp.f2c = (*(float*)&fAIDistanceRadiusMinLocation);

    unsigned i = (unsigned)this->unk30 - 1;  // src: GUESS (medium)
    if (i <= first)
        return;
    do {
        if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                MersenneTwister_ctor(g_MersenneTwister);
                crt_atexit(AtExit_SharedRandomGenerator);
                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            }
        }
        unsigned j = BSRandom_UnsignedInt(g_MersenneTwister, i - first) + first;  // src: GUESS (medium)
        if (i != j) {
            Item* items = (Item*)this->array;  // src: GUESS (medium)
            Item* a = items + i;  // src: GUESS (medium)
            tmp.assign(a);
            a->assign(items + j);
            ((Item*)this->array + j)->assign(&tmp);
        }
        --i;
    } while (i > first);
}
