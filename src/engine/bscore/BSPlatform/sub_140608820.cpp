// name: BSPlatform::BuildRecordArrayFromList  // src: GUESS (confidence: low) (fills 0x28-byte records with two BSStrings from a source list, submits the array, then frees it)
// Builds a BSTArray of 0x28-byte records from a source list via BSTArray alloc/fill, then drains and frees it.
#include "types/_nested.h"
#include "types/InstalledContent.h"
#include "global_names.h"  // global names

namespace {
// Struct_140608820_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140608820_rec {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    void* name;                        // 08  src: GUESS (low)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    void* altName;                        // 18  src: GUESS (low)
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140608820_rec) == 0x28, "Struct_140608820_rec layout");
}
struct BSStr;
struct IAllocatorFunctor;

extern "C" void* DAT_1421a36f8;
extern "C" void* DAT_143220818;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void sub_1406057e0(void* self, void* a2);
extern "C" bool sub_140a68b00(void* a, const char* b, void* c);

namespace {
struct Arr {
    Struct_140608820_rec* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    Arr() { BSTArrayHeapAllocator_ctor(this); }
    ~Arr() { BSTArrayHeapAllocator_dtor(this); }
};
struct Tmp {
    unsigned a;
    unsigned b;
    char* s1;
    char pad[8];
    char* s2;
    unsigned s2len[2];
};  // 0x28 object {ids; BSString @+8; BSString @+0x18}: sub_14125ac80 / sub_140584b00 write to +0x24
static_assert(sizeof(Tmp) == 0x28, "retail size");
struct Functor {
    void* vt;
    void* arr;
};
}

extern "C" unsigned sub_140608820(InstalledContent* ctx /* src: GUESS (low) */, clib::BSTArray<void>* list /* src: GUESS (medium) */) {
    Arr arr;  // src: GUESS (medium)
    Tmp tmp;  // src: GUESS (medium)
    Functor f;  // src: GUESS (medium)
    unsigned i;  // src: GUESS (high)
    unsigned idx;  // src: GUESS (medium)
    unsigned n;  // src: GUESS (medium)
    unsigned ret;  // src: GUESS (medium)
    BSTArrayBase_ctor(&arr.size);
    for (i = 0; i < list->size; ++i) {
        BSPlatform_ContentId_ctor_5ac80(&tmp);
        if (sub_140a68b00(g_Main_Init_ptr, (const char*)((void**)list->data)[i], &tmp)) {
            f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.arr = &arr;
            idx = BSTArrayBase_AddUninitialized(&arr.size, &f, arr.cap, 0x28);
            f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
            if (idx != 0xFFFFFFFF) {
                Struct_140608820_rec* rec = &arr.data[(size_t)idx];  // src: GUESS (medium)
                rec->unk00 = tmp.a;
                rec->unk04 = tmp.b;
                rec->name = 0;
                rec->unk10 = 0;
                const char* str = tmp.s1 ? tmp.s1 : str_Empty_19;  // src: GUESS (medium)
                BSString_Set_0d710(&rec->name, str, 0);
                rec->altName = 0;
                rec->unk20 = 0;
                str = tmp.s2 ? tmp.s2 : str_Empty_19;
                BSString_Set_0d710(&rec->altName, str, 0);
            }
        }
        BSPlatform_ContentId_dtor(&tmp);
    }
    n = arr.size;
    if (n) {
        sub_1406057e0(g_pDownloadAll, &arr);
        ret = 0;
    } else {
        ret = 7;
    }
    n = arr.size;
    char* cur = (char*)arr.data;  // src: GUESS (medium)
    if (cur) {
        if (n) {
            unsigned count = n;  // src: GUESS (medium)
            do {
                BSPlatform_ContentId_dtor(cur);
                cur += 0x28;
            } while (--count);
        }
        BSTArrayHeapAllocator_Deallocate(&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.size);
    return ret;  // src: GUESS (low)
}
