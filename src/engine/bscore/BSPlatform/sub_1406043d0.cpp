// name: BSPlatform_BuildPlatformKeyList  // src: GUESS (confidence: low) (loops 0x4A static rows, picks variant by global mode, appends keys to outArr when name length >= 0x2)
// sub_1406043d0: walk a 0x4A-row static table (stride 0x98, three 0x28-byte variants per row chosen by the
// global mode at DAT_1431e0138+0x10: 7 -> v0, 6 -> v1, else v2), build a key (ids + 2 strings) from the
// chosen variant and, when its rendered name is >= 0x20 chars long, append the key to the array outArr.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* key);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(void* key);  // 14125ad10
extern "C" char* BSPlatform_ContentId_GetText(void* key);  // 14125b070
extern "C" bool BSString_Set_0d710(void* fs, const char* s, unsigned int n);  // 14010d710
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int size, unsigned int elem);  // 140ce0a20
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* key);  // 140584b00

extern "C" char DAT_141b58020[];  // "" default string
extern "C" char* DAT_1431e0138;  // mode object (mode at +0x10)
extern "C" char DAT_143211bb0[];  // 0x4A rows * 0x98
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

namespace {
struct Var {
    int a, b;
    const char* n1;
    char pad0[8];
    const char* n2;
    char pad1[8];
};
struct Row {
    Var v[3];
    char tail[0x20];
};
struct Key {
    int a, b;
    char s1[16];
    char s2[16];
    Key() { BSPlatform_ContentId_ctor_5ac80(this); }
    ~Key() { BSPlatform_ContentId_dtor(this); }
};
struct Functor {
    void* vt;
    void* arr;
};

__forceinline const char* S(const char* s /* src: GUESS (medium) string, may be null */) { return s ? s : str_Empty_19; }

// Picks the variant from the global mode and copies its ids and strings into the key.
__forceinline void Fill(Key* k /* src: GUESS (medium) key being filled */, Row* r /* src: GUESS (medium) current static row */) {
    unsigned mode = *(unsigned*)(g_pBSPlatform_BSBethesdaPlatform + 0x10);  // src: GUESS (medium) global mode value
    Var* var;  // src: GUESS (medium) chosen variant of the row
    if (mode == 3)
        var = &r->v[2];
    else if (mode == 6)
        var = &r->v[1];  // src: GUESS (low)
    else if (mode == 7)
        var = &r->v[0];  // src: GUESS (low)
    else
        var = &r->v[2];  // src: GUESS (low)
    k->a = var->a;
    k->b = var->b;
    BSString_Set_0d710(k->s1, S(var->n1), 0);  // src: GUESS (low)
    BSString_Set_0d710(k->s2, S(var->n2), 0);  // src: GUESS (low)
}
}

extern "C" void sub_1406043d0(clib::BSTArray<void>* outArr /* src: GUESS (medium) destination array of keys */) {
    Row* row = (Row*)g_BSPlatform_ContentId_4;  // src: GUESS (medium) walks the static row table
    for (unsigned i = 0; i < 0x4a; ++i, ++row) {  // src: GUESS (medium) row index
        u64 len = -1;  // src: GUESS (medium) rendered name length
        {
            Key k;  // src: GUESS (medium) key for the name lookup
            Fill(&k, row);
            const char* name = BSPlatform_ContentId_GetText(&k);  // src: GUESS (medium) rendered name of the key
            do { ++len; } while (name[len]);
        }
        if (len >= 0x20) {
            Key k;  // src: GUESS (medium) key to append
            Fill(&k, row);
            Functor functor;  // src: GUESS (medium) allocator functor for the array grow
            functor.vt = vtbl_1417e16e8;
            functor.arr = outArr;
            unsigned slot = BSTArrayBase_AddUninitialized(&outArr->size, &functor, outArr->capacity, 0x28);  // src: GUESS (medium) index of the new element
            functor.vt = vtbl_1417e1408;
            BSPlatform_ContentId_ContentId_Copy(*(char**)outArr + 0x28ull * slot, &k);
        }
    }
}
