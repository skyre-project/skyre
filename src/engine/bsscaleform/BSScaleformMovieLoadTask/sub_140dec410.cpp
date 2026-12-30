// name: GHashSet::SetCapacity  // src: GUESS (confidence: medium) (SetCapacity-style table resize, see description below)
// sub_140dec410: Scaleform GHashSet-style SetCapacity for a table of 0x20-byte entries {next, hash, key(8 bytes),
// value ref}. a3 == 0 releases every live entry's value and frees the table; otherwise a new table of the next
// power of two >= a3 (computed through logf) is allocated from heap a2 and every live entry is reinserted
// (sub_140de6540) with its SDBM hash (seed 5381, multiplier 65599, key bytes taken from the top byte down).
#include "types/Struct_140de8280.h"
#include "types/Struct_140de6a70.h"
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_AllocFn_a0.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dec410_t: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140dec410_t {
    unsigned char _pad_0[0x10];
    long long probe;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    void* unk28;  // 28
};
}

// Opaque_140dec410_kp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dec410_kp;

// Opaque_140dec410_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dec410_r;

extern "C" void* DAT_143275ae0;
extern "C" unsigned long long GHashSet_Insert(void* tbl, void* heap, void* key, unsigned long long hash);  // 140de6540
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

namespace {
typedef void* (*Alloc)(void*, long long, unsigned long long, int*);
typedef void* (*Free)(void*, void*);
__forceinline Alloc AllocFn() { return *(Alloc*)&((Struct_AllocFn_a0*)(*(char**)GMemory_pGlobalHeap))->unk70; }
__forceinline Free FreeFn() { return *(Free*)&((Struct_AllocFn_a0*)(*(char**)GMemory_pGlobalHeap))->unk60; }

__forceinline unsigned long long Sdbm8(const unsigned char* b) {
    unsigned long long h = 5381;
    for (int i = 7; i >= 0; --i)
        h = h * 65599ull + b[i];
    return h;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140dec410(Struct_140de8280* table /* src: GUESS (medium) */,
                               Struct_140de8280* heap /* src: GUESS (medium) */,
                               unsigned long long minCount /* src: GUESS (high) */) {
    if (minCount) {
        unsigned long long capacity;  // src: GUESS (medium)
        if (minCount >= 8) {
            long long m = minCount - 1;  // src: GUESS (low)
            float v = m;  // src: GUESS (low)
            if (m < 0)
                v = v + 1.8446744e19f;
            float l = logf(v) / 0.69314718f;  // src: GUESS (low)
            l = l + 1.0f;
            capacity = 1ull << (int)l;
        } else {
            capacity = 8;
        }
        int flags = 2;  // src: GUESS (low)
        Struct_140de6a70* newTab = (Struct_140de6a70*)AllocFn()(GMemory_pGlobalHeap, (long long)heap, 0x20 * capacity + 0x10, &flags);  // src: GUESS (medium)
        Struct_140de6a70* tab = newTab;  // src: GUESS (medium)
        newTab->unk00 = 0;
        newTab->unk08 = capacity - 1;
        if (capacity) {
            u64 i = 0;  // src: GUESS (low)
            u64 n = capacity;  // src: GUESS (low)
            do {
                i += 4;
                ((unsigned long long*)newTab)[i - 2] = -2;
                --n;
            } while (n);
        }
        Struct_140de6a70* oldTab = table->unk00;  // src: GUESS (medium)
        if (oldTab) {
            unsigned long long off = 0;  // src: GUESS (medium)
            unsigned long long cnt = oldTab->unk08 + 1;  // src: GUESS (medium)
            do {
                char* t = (char*)table->unk00;  // src: GUESS (low)
                if (((Struct_140dec410_t*)((char*)t + off))->probe != -2) {
                    Opaque_140dec410_kp* kp = (Opaque_140dec410_kp*)(off + t + 0x20);  // src: GUESS (medium)
                    GHashSet_Insert(&tab, heap, kp, Sdbm8((unsigned char*)kp));
                    void* val = ((Struct_140dec410_t*)((char*)t + off))->unk28;  // src: GUESS (medium)
                    if (val)
                        RefCountImpl_Release(val);
                    ((Struct_140dec410_t*)((char*)t + off))->probe = -2;
                }
                off += 0x20;
                --cnt;
            } while (cnt);
            FreeFn()(GMemory_pGlobalHeap, table->unk00);
        }
        table->unk00 = tab;
        return tab;
    }
    Struct_140de6a70* currentTable = table->unk00;  // src: GUESS (medium)
    if (currentTable) {
        unsigned long long off = 0;  // src: GUESS (medium)
        unsigned long long cnt = currentTable->unk08 + 1;  // src: GUESS (medium)
        do {
            char* t = (char*)table->unk00;  // src: GUESS (low)
            if (((Struct_140dec410_t*)((char*)t + off))->probe != -2) {
                void* val = ((Struct_140dec410_t*)((char*)t + off))->unk28;  // src: GUESS (medium)
                if (val)
                    RefCountImpl_Release(val);
                ((Struct_140dec410_t*)((char*)t + off))->probe = -2;
            }
            off += 0x20;
            --cnt;
        } while (cnt);
        Opaque_140dec410_r* r = (Opaque_140dec410_r*)FreeFn()(GMemory_pGlobalHeap, table->unk00);  // src: GUESS (low)
        table->unk00 = 0;
        return r;
    }
    return currentTable;
}
