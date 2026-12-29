// name: MergeMatchingRecords  // src: GUESS (confidence: low) (iterates a source BSTArray of 0x40 elements, compares each key, and appends matches into dst; return)
// sub_1406116f0: iterate BSTArray<Rec> at a2, match-and-insert entries into a2's array; returns bool (any inserted).
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
struct BSStr {
    char* p;
    unsigned n;
    unsigned pad;
};

struct Rec {
    unsigned a;
    unsigned b;
    BSStr s1;
    BSStr s2;
};

struct IAllocatorFunctor;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void DestroyContentIdWithVersion(void* self);  // 140603ce0
extern "C" bool sub_140603f30(void* a);
extern "C" char sub_140611ac0(void* key, void* a2);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];

}  // namespace
extern "C" __int64 sub_1406116f0(void* reserved /* src: GUESS (low) */, clib::BSTArray<void>* dst /* src: GUESS (medium) */) {
    unsigned char inserted = 0;  // src: GUESS (high) any-inserted flag returned to caller
    // one BSTArray (retail rsp+0x20): {data, cap} with the size at +0x10
    struct {
        void* h[2];
        unsigned n;
    } itemsArr;
    void*(&items)[2] = itemsArr.h;  // src: GUESS (medium) source array data
    unsigned& count = itemsArr.n;  // src: GUESS (medium) source array size
    // ONE 0x40 element copy (retail rsp0-0xc8): v22 (0x28 record) + v25 (+0x28, {id; BSString}, retail rsp0-0xa0);
    // sub_140603ce0 destroys both parts
    struct {
        Rec r;
        char e[24];
    } elem;  // src: GUESS (medium) one 0x40 source element
    static_assert(sizeof(elem) == 0x40, "retail size");
    Rec& rec = elem.r;  // src: GUESS (medium) record part of the element
    char(&key)[24] = elem.e;  // src: GUESS (medium) trailing {id; BSString} part
    char nameA[24];  // src: GUESS (low) temp for key copy
    char tmpRec[96];  // src: GUESS (low) temp record for comparison
    Rec newRec;  // src: GUESS (medium) record to insert
    void* allocArgs[2];  // src: GUESS (low) allocator functor args

    (void)reserved;
    BSTArrayHeapAllocator_ctor(items);
    BSTArrayBase_ctor(&count);
    bool ok = sub_140603f30(items);  // src: GUESS (medium) source array loaded
    unsigned lastCount = count;  // src: GUESS (medium) size snapshot used for teardown
    if (ok) {
        for (unsigned i = 0; i < count; lastCount = count) {
            char* elemSrc = (char*)items[0] + ((unsigned long long)i << 6);  // src: GUESS (medium) current source element
            BSPlatform_ContentId_ContentId_Copy(&rec, elemSrc);
            Rec_ctor_e7ac0(key, elemSrc + 0x28);
            Rec_ctor_e7ac0(nameA, key);
            BSPlatform_ContentId_ContentId_Copy(tmpRec, &rec);
            if (sub_140611ac0(tmpRec, nameA)) {
                newRec.a = rec.a;
                newRec.b = rec.b;
                newRec.s1.p = 0;
                newRec.s1.n = 0;
                const char* src1 = rec.s1.p ? rec.s1.p : str_Empty_19;  // src: GUESS (medium) fallback string
                BSString_Set_0d710(&newRec.s1, src1, 0);
                newRec.s2.p = 0;
                newRec.s2.n = 0;
                const char* src2 = rec.s2.p ? rec.s2.p : str_Empty_19;  // src: GUESS (medium) fallback string
                BSString_Set_0d710(&newRec.s2, src2, 0);
                allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocArgs[1] = dst;
                unsigned idx = BSTArrayBase_AddUninitialized(&dst->size, allocArgs,
                                                             dst->capacity, 0x28);  // src: GUESS (medium) index of new slot
                allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                BSPlatform_ContentId_ContentId_Copy(*(char**)dst + 0x28ULL * idx, &newRec);
                BSPlatform_ContentId_dtor(&newRec);
                inserted = 1;
            }
            DestroyContentIdWithVersion(&elem);
            ++i;
        }
    }
    char* base = (char*)items[0];  // src: GUESS (medium) source array buffer
    if (base) {
        if (lastCount) {
            u64 cnt = lastCount;  // src: GUESS (medium) remaining elements to destroy
            char* p = base;  // src: GUESS (medium) element cursor
            do {
                DestroyContentIdWithVersion(p);
                p += 0x40;
                --cnt;
            } while (cnt);
        }
        BSTArrayHeapAllocator_Deallocate(items);
        count = 0;
        BSTArrayBase_dtor_e0ca0(&count);
    }
    BSTArrayHeapAllocator_dtor(items);
    return inserted;  // src: GUESS (low)
}
