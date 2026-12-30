// name: GHashSetBase<GHashNode<GASBuiltinType,GASClassRegistration>>::add  // src: SCALEFORM_SDK (GHash.h: add(memory address, key, hash value); grows the table at 4/5 of its size and puts the entry of 24 bytes into its chained place)
// sub_140d1bc20 -- open-addressing/chained scatter-table insert (24-byte slots at base+0x10,
// header {count, mask}). The key is a dword (read through kv[0]) hashed from its four bytes; the
// value is a refcounted object (kv[1] -> object*). Grows via sub_140d2f870 when count*5 > mask*4+4.
// A slot whose chain-link is -2 is empty; -1 terminates a chain. Colliding residents are relocated
// to the next free slot (either extending the chain of the home slot, or evicting a foreign resident).
#include "types/GASBitmapFilterCtorFunction.h"
#include "types/Struct_140d2f370.h"
#include "types/Struct_140d1e7a0.h"

namespace {
// Struct_AddRef_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_AddRef_a0 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_140d1bc20_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d1bc20_unk10_el {
    long long nextInChain;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_140d1e7a0_unk00_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d1e7a0_unk00_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140d1bc20_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1bc20_base {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1bc20_base) == 0x18, "Struct_140d1bc20_base layout");
}

namespace {
// Struct_140d1bc20_home_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1bc20_home_2 {
    unsigned char _pad_0[0x19];
    unsigned char unk19;                // 19
    unsigned char unk1A;                // 1A
    unsigned char unk1B;                // 1B
};
static_assert(sizeof(Struct_140d1bc20_home_2) == 0x1C, "Struct_140d1bc20_home_2 layout");
}

namespace {
// Struct_140d1bc20_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1bc20_home {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    unsigned int key;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    long long constructorFunction;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1bc20_home) == 0x28, "Struct_140d1bc20_home layout");
}

namespace {
// Struct_140d1bc20_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1bc20_old {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1bc20_old) == 0x14, "Struct_140d1bc20_old layout");
}

namespace {
// Struct_140d1bc20_freeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1bc20_freeSlot {
    unsigned char _pad_0[0x10];
    long long link;                    // 10  src: GUESS (low)
    unsigned int key;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    long long constructorFunction;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1bc20_freeSlot) == 0x28, "Struct_140d1bc20_freeSlot layout");
}

extern "C" void GHashSetBase_GHashNode_SetRawCapacity(void*, void*, unsigned long long);  // 140d2f870
extern "C" void GHashNode_assign_1ce50(void*, GASBitmapFilterCtorFunction*);  // 140d1ce50
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void*);  // 140cf6c80
namespace {
__forceinline void AddRef(char* o) {
    *(unsigned*)&((Struct_AddRef_a0*)o)->unk10 = (*(unsigned*)&((Struct_AddRef_a0*)o)->unk10 + 1u) & 0x8fffffffu;
}
}
extern "C" void sub_140d1bc20(Struct_140d1e7a0* pt, void* ctx, GASBitmapFilterCtorFunction* kv, unsigned long long hash) {
    Struct_140d2f370* t = pt->table;
    unsigned long long grow;
    if (t == 0) {
        grow = 8;
        GHashSetBase_GHashNode_SetRawCapacity(pt, ctx, grow);
    } else if ((unsigned long long)((long long)t->entryCount * 5) > (unsigned long long)((long long)t->sizeMask * 4 + 4)) {
        grow = (long long)t->sizeMask * 2 + 2;
        GHashSetBase_GHashNode_SetRawCapacity(pt, ctx, grow);
    }
    t = pt->table;
    hash = hash & (unsigned long long)t->sizeMask;
    *(long long*)&t->entryCount += 1;
    Struct_140d2f370* base = pt->table;
    long long link = ((Struct_140d1bc20_unk10_el*)(((Struct_140d1bc20_base*)base)->entries))[hash].nextInChain;
    Struct_140d1bc20_home* home = (Struct_140d1bc20_home*)&((Struct_140d1e7a0_unk00_el*)base)[hash];
    if (link == -2) {
        home->nextInChain = -1;
        home->key = *(unsigned int*)(*(void**)kv);
        long long** pv = (long long**)kv->pRCC;
        char* o = (char*)*pv;
        long long copy = 0;
        if (o) {
            AddRef(o);
            copy = (long long)*pv;
        }
        home->constructorFunction = copy;
    } else {
        unsigned long long mask = base->sizeMask;
        unsigned long long idx2 = hash;
        do {
            idx2 = (idx2 + 1) & mask;
        } while (((Struct_140d1bc20_unk10_el*)(((Struct_140d1bc20_base*)base)->entries))[idx2].nextInChain != -2);
        Struct_140d1bc20_freeSlot* freeSlot = (Struct_140d1bc20_freeSlot*)&((Struct_140d1e7a0_unk00_el*)base)[idx2];
        unsigned long long h2 =
            (((unsigned long long)((Struct_140d1bc20_home_2*)home)->unk1B * 0x1003f + ((Struct_140d1bc20_home_2*)home)->unk1A) * 0x1003f +
             ((Struct_140d1bc20_home_2*)home)->unk19) *
                0x1003f +
            0xb8908ffcb768f005ULL + *(unsigned char*)&home->key;
        if ((h2 & mask) == hash) {
            freeSlot->link = link;
            freeSlot->key = home->key;
            char* o = (char*)home->constructorFunction;
            long long copy = 0;
            if (o) {
                AddRef(o);
                copy = home->constructorFunction;
            }
            freeSlot->constructorFunction = copy;
            GHashNode_assign_1ce50(&home->key, kv);
            home->nextInChain = idx2;
        } else {
            long long k = (mask & h2) * 3 + 2;
            unsigned long long nx = ((unsigned long long*)base)[k];
            while (nx != hash) {
                k = nx * 3 + 2;
                nx = ((unsigned long long*)base)[k];
            }
            freeSlot->link = link;
            freeSlot->key = home->key;
            char* o = (char*)home->constructorFunction;
            long long copy = 0;
            if (o) {
                AddRef(o);
                copy = home->constructorFunction;
            }
            freeSlot->constructorFunction = copy;
            ((unsigned long long*)base)[k] = idx2;
            home->key = *(unsigned int*)(*(void**)kv);
            long long* pv = (long long*)kv->pRCC;
            char* nv = (char*)*pv;
            if (nv) AddRef(nv);
            Struct_140d1bc20_old* old = (Struct_140d1bc20_old*)home->constructorFunction;
            if (old && (old->refCount & 0x3ffffffu) != 0) {
                old->refCount -= 1;
                GRefCountBaseGC_323_ReleaseInternal(old);
            }
            home->constructorFunction = *pv;
            home->nextInChain = -1;
        }
    }
}
