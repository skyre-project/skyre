// name: CollectEnabledContent  // src: GUESS (confidence: medium) (walks the installed content, skips disabled entries, lists those with a known name and puts the rest in the second array)
// sub_1405ae7b0 -- gather the global list of 0x88-byte records (filled by sub_140a694a0 from DAT_1421a36f8), and for
// each enabled record (flag @+0x80) that passes the filter sub_14125b1d0 either append a 0x40-byte entry
// {copy of the 0x28-byte key, record index, name string} to the output array a1 (when its resolved owner has a
// name that fails sub_140ce7690), or forward the record to sub_14058f0e0(a2, rec). The temp copy of the key made
// in the loop is deliberately not destroyed on the continue/forward paths (retail leaves it).
#include "types/MarketplaceContent.h"
#include "types/BSPlatform__ContentId.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
struct MarketplaceContent;

namespace {
// Struct_1405ae7b0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ae7b0_e {
    unsigned char _pad_0[0x80];
    char isEnabled;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ae7b0_e) == 0x81, "Struct_1405ae7b0_e layout");
}

// Opaque_1405ae7b0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ae7b0_a2;

namespace {
// Struct_1405ae7b0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ae7b0_dst {
    unsigned char _pad_0[0x28];
    long long index;                    // 28  src: GUESS (medium)
    unsigned long long name;           // 30  src: GUESS (medium)
    int nameLength;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1405ae7b0_dst) == 0x40, "Struct_1405ae7b0_dst layout");
}

extern "C" char* BSTArrayHeapAllocator_ctor(void* arr);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* cnt);  // 140ce0970
extern "C" unsigned int GetInstalledContentList(void* owner, void* arr);  // 140a694a0
extern "C" bool BSString_Set_0d710(void* slot, const char* s, unsigned int n);  // 14010d710
extern "C" void FreeBlockAndNull(void* slot);  // 14010d6a0
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* key);  // 14125b1d0
extern "C" MarketplaceContent* FindMarketplaceContent(void* rec);  // 1405869a0
extern "C" char IsStringBlank(const void* name);  // 140ce7690
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(void* key);  // 14125ad10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int count, unsigned int elemSize);  // 140ce0a20
extern "C" unsigned int BSTArray_BSPlatform_ContentId_push_back(void* self, void* rec);  // 14058f0e0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* cnt);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* arr);  // 140ce0f30
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void FreeBlockAndNull_Member08(void* p);  // 140ce7b10
extern "C" void* DAT_1421a36f8;
extern "C" char DAT_141b58020[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct Key28 {
    unsigned a, b;
    char* s1;
    int p1;
    char* s2;
    int p2;
};
struct Rec40 {
    char key[0x28];
    long long idx;
    char* name;
    int pad;
};
struct Functor {
    void* vt;
    void* owner;
    Functor(void* o) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}  // src: GUESS (low) ctor argument
    ~Functor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
struct Arr {
    char* data;
    unsigned long long x;
    unsigned count;
    Arr() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor(&count);
    }
    ~Arr() {
        if (data) {
            if (count) {
                char* p = data + 0x50;  // src: GUESS (medium) walks 0x88-byte records from data+0x50
                for (unsigned long long n = count; n; --n, p += 0x88) {  // src: GUESS (medium) record count
                    BSFixedString_Release(p + 0x28);
                    BSPlatform_ContentId_dtor(p);
                    BSFixedString_Release(p - 0x10);
                    FreeBlockAndNull_Member08(p - 0x28);
                    BSPlatform_ContentId_dtor(p - 0x50);
                }
            }
            BSTArrayHeapAllocator_Deallocate(this);
            count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&count);
        BSTArrayHeapAllocator_dtor(this);
    }
};
inline const char* orDefault(char* s) { return s ? s : str_Empty_19; }
}

extern "C" void sub_1405ae7b0(clib::BSTArray<void>* outList /* src: GUESS (medium) */, Opaque_1405ae7b0_a2* missingSink /* src: GUESS (medium) */) {
    Arr arr;  // src: GUESS (high) gathered record list
    GetInstalledContentList(g_Main_Init_ptr, &arr);
    for (unsigned i = 0; i < arr.count; ++i) {  // src: GUESS (high) loop index
        BSPlatform__ContentId* e = (BSPlatform__ContentId*)(arr.data + 0x88ull * i);  // src: GUESS (high) current record
        if (!(((Struct_1405ae7b0_e*)e)->isEnabled)) continue;
        Key28 k;  // src: GUESS (medium) filter key copied from record
        k.a = e->contentKind;
        k.b = e->hasInnerFolder;
        k.s1 = 0;
        k.p1 = 0;
        BSString_Set_0d710(&k.s1, orDefault((char*)e->contentName), 0);
        k.s2 = 0;
        k.p2 = 0;
        BSString_Set_0d710(&k.s2, orDefault((char*)e->contentPath), 0);
        if (!BSPlatform_ContentId_IsSet_AndRelease(&k)) continue;
        MarketplaceContent* owner = FindMarketplaceContent(e);  // src: GUESS (medium) resolved owner of record
        if (owner && !IsStringBlank(orDefault(owner->releaseNote.data))) {
            const char* nm = orDefault(owner->releaseNote.data);  // src: GUESS (medium) owner name
            Rec40 r;  // src: GUESS (medium) output entry
            BSPlatform_ContentId_ContentId_Copy(r.key, BSPlatform_ContentId_ContentId_Copy(&k, e));
            BSPlatform_ContentId_dtor(&k);
            r.idx = i;
            r.name = 0;
            r.pad = 0;
            BSString_Set_0d710(&r.name, nm, 0);
            {
                Functor f((char*)outList);  // src: GUESS (low) reserve functor over output array
                unsigned at = BSTArrayBase_AddUninitialized(&outList->size, &f, outList->capacity, 0x40);  // src: GUESS (medium) new entry index
                Struct_1405ae7b0_dst* dst = (Struct_1405ae7b0_dst*)(*(char**)outList + ((unsigned long long)at << 6));  // src: GUESS (medium) new entry slot
                BSPlatform_ContentId_ContentId_Copy(dst, r.key);
                dst->index = r.idx;
                dst->name = 0;
                dst->nameLength = 0;
                BSString_Set_0d710(&dst->name, orDefault(r.name), 0);
            }
            FreeBlockAndNull(&r.name);
            BSPlatform_ContentId_dtor(r.key);
            continue;
        }
        BSTArray_BSPlatform_ContentId_push_back(missingSink, e);
    }
}
