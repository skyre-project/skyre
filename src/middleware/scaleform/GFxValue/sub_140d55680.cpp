// name: GHashSetBase<GHashNode<GASString,GFxMovieRoot::StickyVarNode*>>::setRawCapacity  // src: GUESS (confidence: medium) (frees the table for 0, else makes one of the next power of two and puts the entries in again)
// Rehash a hash table into a new power-of-two bucket array, reinserting live entries and freeing the old one.
#include "types/Struct_140d45060.h"
#include "types/Struct_140d45370.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d55680_old: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d55680_old {
    unsigned char _pad_0[0x10];
    long long nextIndex;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d55680_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d55680_unk00 {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d55680_unk00) == 0x10, "Struct_140d55680_unk00 layout");
}

namespace {
// Struct_140d55680_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d55680_unk18 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140d55680_unk18) == 0x18, "Struct_140d55680_unk18 layout");
}

namespace {
// Struct_140d55680_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d55680_v {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d55680_v) == 0x14, "Struct_140d55680_v layout");
}

namespace {
// Struct_140d55680_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55680_e {
    unsigned char _pad_0[0x18];
    Struct_140d55680_unk18* name;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d55680_e) == 0x20, "Struct_140d55680_e layout");
}

struct Obj;

extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GHashSetBase_Clear_45370(void** a1);  // 140d45370
extern "C" void GHashSetBase_GHashNode_GASString_GFxMovieRoot_StickyVarNode_add(void** table, void* pmemAddr, void* slot, unsigned hash);  // 140d3cfc0
extern "C" float crt_logf(float x);  // 1415a993c
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d55680(Struct_140d45060* hashOwner /* src: GUESS (medium) */, void* pmemAddr /* src: GUESS (medium) */, unsigned long long bucketCount /* src: GUESS (medium) */) {
    if (!bucketCount)
        return GHashSetBase_Clear_45370((void**)hashOwner);

    long long n;
    if (bucketCount < 8) {
        n = 8;
    } else {
        float f = bucketCount - 1;
        n = 1LL << (int)(crt_logf(f) / 0.69314718f + 1.0f);
    }

    int tag = 0x143;
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    Struct_140d45370* tbl = (Struct_140d45370*)mm->vtbl->AllocAutoHeap_E(mm, pmemAddr, n * 0x18 + 0x10, &tag);
    Struct_140d45370* nt = tbl;
    nt->unk00 = 0;
    nt->unk08 = n - 1;
    if (n) {
        long long off = 0;
        do {
            off += 0x18;
            *(long long*)((char*)nt + off - 8) = -2;
        } while (--n);
    }

    long long i = 0;
    if (hashOwner->table) {
        long long cnt = ((Struct_140d55680_unk00*)hashOwner->table)->sizeMask + 1;
        do {
            char* old = (char*)hashOwner->table;
            if (((Struct_140d55680_old*)((char*)old + i))->nextIndex != -2) {
                Struct_140d55680_e* e = (Struct_140d55680_e*)(old + i);
                GHashSetBase_GHashNode_GASString_GFxMovieRoot_StickyVarNode_add((void**)&nt, pmemAddr, &e->name, e->name->unk14);
                Obj* v = (Obj*)e->name;
                if (--((Struct_140d55680_v*)v)->refCount == 0)
                    GASStringNode_ReleaseNode(v);
                ((Struct_140d55680_old*)((char*)old + i))->nextIndex = -2;
            }
            i += 0x18;
        } while (--cnt);
        GMemoryHeap* m = GMemory_pGlobalHeap;
        m->vtbl->Free(m, hashOwner->table);
    }
    hashOwner->table = nt;
    return nt;
}
