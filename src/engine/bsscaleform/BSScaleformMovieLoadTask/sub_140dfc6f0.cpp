// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (rebuilds power-of-two scatter table, reinserts live entries by name hash, frees old block)
// sub_140dfc6f0 -- rehash/resize a string-keyed scatter table (24-byte entries {next, home, obj})
// to a power-of-two capacity >= n (min 8; n == 0 clears via sub_140dfb0c0): allocate through the
// allocator DAT_143275ae0 (virtual +0x70), mark all slots empty (-2), then re-insert every live
// entry keyed by djb2(name) (sub_140cfe240(name, len, 5381)) ^ (flags & 3), with the usual
// collision chaining, and free the old block (virtual +0x60).
#include "types/GMemoryHeap.h"
#include "placeholder_slots.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dfc6f0_newTable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfc6f0_newTable {
    unsigned char _pad_0[0x10];
    unsigned char nextInChain[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140dfc6f0_oldTable: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140dfc6f0_oldTable {
    unsigned char _pad_0[0x10];
    unsigned char nextInChain[0x10];          // 10  src: GUESS (medium)
    char* fontHandle;                        // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140dfc6f0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfc6f0_unk18 {
    unsigned char _pad_0[0x1C];
    unsigned int fontFlags;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfc6f0_unk18) == 0x20, "Struct_140dfc6f0_unk18 layout");
}

namespace {
// Struct_140dfc6f0_own: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfc6f0_own {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140dfc6f0_own) == 0x8, "Struct_140dfc6f0_own layout");
}

// Opaque_140dfc6f0_allocCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dfc6f0_allocCtx;

namespace {
// Struct_140dfc6f0_obj_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dfc6f0_obj::unk30; class not known)
struct Struct_140dfc6f0_obj_unk30 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140dfc6f0_obj_unk30) == 0x20, "Struct_140dfc6f0_obj_unk30 layout");
}

namespace {
// Struct_140dfc6f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfc6f0_obj {
    unsigned char _pad_0[0x10];
    unsigned int flagsA;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned long long fontName;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    Struct_140dfc6f0_obj_unk30* fontResource;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140dfc6f0_obj) == 0x38, "Struct_140dfc6f0_obj layout");
}

typedef unsigned long long u64;
typedef long long i64;
struct E {
    i64 next;
    u64 home;
    char* val;
};
extern "C" void GHashSetBase_Clear_fb0c0(void* t);  // 140dfb0c0
extern "C" void Scaleform_HashSetBase_CheckExpand(void* t, void* a);  // 140dfae80
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void* s, unsigned long long len, unsigned long long seed);  // 140cfe240
extern "C" float crt_logf(float);  // 1415a993c: CRT logf (static copy in retail)
extern "C" void** DAT_143275ae0;

#define ENT(t, i) ((E*)((char*)(t) + 0x10) + (i))

extern "C" void sub_140dfc6f0(u64** table /* src: GUESS (high) */, Opaque_140dfc6f0_allocCtx* allocCtx /* src: GUESS (low) */, u64 count /* src: GUESS (medium) */) {
    if (count == 0) {
        GHashSetBase_Clear_fb0c0(table);
        return;
    }
    i64 capacity;  // src: GUESS (high) power-of-two slot count
    if (count < 8) {
        capacity = 8;
    } else {
        float f = crt_logf(count - 1);  // src: GUESS (low) log2 intermediate
        capacity = 1ll << ((unsigned char)(int)(f / 0.6931472f + 1.0f) & 0x3f);
    }
    unsigned allocKind = 2;  // src: GUESS (medium) allocator request kind
    u64* newTable = ((unsigned long long* (*)(void*, void*, long long, unsigned int*))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->AllocAutoHeap_E)(GMemory_pGlobalHeap, allocCtx, capacity * 0x18 + 0x10, &allocKind);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    newTable[0] = 0;  // live entry count
    newTable[1] = capacity - 1;  // slot mask
    i64 offset = 0;  // src: GUESS (low)
    for (i64 remaining = capacity; remaining != 0; --remaining) {  // src: GUESS (low) slot-clear counter
        *(i64*)&((Struct_140dfc6f0_newTable*)((char*)newTable + offset))->nextInChain[0] = -2;
        offset += 0x18;
    }
    if (*table != 0) {
        i64 slotsLeft = (*table)[1] + 1;  // src: GUESS (medium) old slot count
        i64 oldOff = 0;  // src: GUESS (low)
        do {
            u64* oldTable = *table;  // src: GUESS (low)
            if (*(i64*)&((Struct_140dfc6f0_oldTable*)((char*)oldTable + oldOff))->nextInChain[0] != -2) {
                Struct_140dfc6f0_obj* obj = (Struct_140dfc6f0_obj*)((Struct_140dfc6f0_oldTable*)((char*)oldTable + oldOff))->fontHandle;  // src: GUESS (low)
                u64* sp = (u64*)((u64)obj->fontName & ~3ull);  // src: GUESS (medium) name holder
                const char* name;  // src: GUESS (medium) key string
                if ((*sp & 0x7fffffffffffffffull) == 0) {
                    Struct_140dfc6f0_own* own = (Struct_140dfc6f0_own*)obj->fontResource->unk18;  // src: GUESS (low) name owner vtable holder
                    name = ((const char* (*)(void*))(*(const FontFace_vtbl**)own)->GetName)(own);  // class: GUESS (confidence: low) (placeholder: class not known)
                } else {
                    name = (const char*)sp + 0xc;
                }
                i64 len = -1;  // src: GUESS (medium) string length
                unsigned flagsA = obj->flagsA;  // src: GUESS (low) key flags
                unsigned flagsB = ((Struct_140dfc6f0_unk18*)obj->fontResource->unk18)->fontFlags;  // src: GUESS (low) key flags
                do { ++len; } while (name[len] != 0);
                u64 hash = GString_BernsteinHashFunctionCIS(name, len, 0x1505);  // src: GUESS (medium) djb2 hash
                Scaleform_HashSetBase_CheckExpand(&newTable, allocCtx);  // src: GUESS (low)
                u64 idx = (((flagsA | flagsB) & 3) ^ hash) & newTable[1];  // src: GUESS (medium) home slot
                newTable[0] = newTable[0] + 1;
                E* e = ENT(newTable, idx);  // src: GUESS (low)
                i64 nxt = e->next;  // src: GUESS (medium) previous chain link
                char* oldVal;  // src: GUESS (medium) object pointer carried over
                if (nxt == -2) {
                    e->next = -1;
                    oldVal = ((Struct_140dfc6f0_oldTable*)((char*)oldTable + oldOff))->fontHandle;
                } else {
                    u64 j = idx;  // src: GUESS (medium) free slot probe
                    do {
                        j = (j + 1) & newTable[1];
                    } while (ENT(newTable, j)->next != -2);
                    E* fe = ENT(newTable, j);  // src: GUESS (medium) free entry
                    if (e->home == idx) {
                        fe->next = nxt;
                        fe->home = e->home;
                        fe->val = e->val;
                        oldVal = ((Struct_140dfc6f0_oldTable*)((char*)oldTable + oldOff))->fontHandle;
                        e->next = j;
                    } else {
                        i64 k = e->home * 3 + 2;  // src: GUESS (low) chain link index
                        u64 w = newTable[k];  // src: GUESS (low)
                        while (w != idx) {
                            k = w * 3 + 2;
                            w = newTable[k];
                        }
                        fe->next = nxt;
                        fe->home = e->home;
                        fe->val = e->val;
                        newTable[k] = j;
                        oldVal = ((Struct_140dfc6f0_oldTable*)((char*)oldTable + oldOff))->fontHandle;
                        e->next = -1;
                    }
                }
                e->val = oldVal;
                e->home = idx;
                *(i64*)&((Struct_140dfc6f0_oldTable*)((char*)oldTable + oldOff))->nextInChain[0] = -2;
            }
            oldOff += 0x18;
            slotsLeft -= 1;
        } while (slotsLeft != 0);
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, (void*)(*table));
    }
    *table = newTable;
}
