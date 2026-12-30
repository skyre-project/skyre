// name: HashMap::SetCapacity  // src: GUESS (confidence: medium) (Same rehash-and-resize scheme as sibling GHashSet::SetCapacity, but for 0x30-byte entries with refco)
// Same SetCapacity scheme as sub_140dec410, for a table of 0x30-byte entries. The key (+0x20) and value (+0x28)
// are tagged refcounted string-node pointers (low two bits masked). Each live entry is rehashed via
// sub_140cfe240 + sub_140e73df0, and the old entry's two node references are dropped.
#include "types/Struct_140e743f0.h"
#include "types/Struct_140e73fa0.h"
#include <intrin.h>
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_AllocFn_a0.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_ReleaseNode_ull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseNode_ull {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140e74a50_t: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140e74a50_t {
    unsigned char _pad_0[0x10];
    long long probe;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long key;           // 20  src: GUESS (medium)
    unsigned long long mappedString;           // 28  src: GUESS (low)
};
}

// Opaque_140e74a50_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e74a50_r;

extern "C" void* DAT_143275ae0;
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void* chars, unsigned long long len, unsigned long long seed);  // 140cfe240
extern "C" unsigned long long sub_140e73df0(void* tbl, void* heap, void* key, unsigned long long hash);

namespace {
typedef void* (*Alloc)(void*, long long, unsigned long long, int*);
typedef void* (*Free)(void*, void*);
__forceinline Alloc AllocFn() { return *(Alloc*)&((Struct_AllocFn_a0*)(*(char**)GMemory_pGlobalHeap))->unk70; }
__forceinline Free FreeFn() { return *(Free*)&((Struct_AllocFn_a0*)(*(char**)GMemory_pGlobalHeap))->unk60; }

__forceinline void ReleaseNode(unsigned long long tagged /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseNode_ull*)(tagged & ~3ull))->unk08[0], -1) == 1)
        FreeFn()(GMemory_pGlobalHeap, (void*)(tagged & ~3ull));  // last reference: free the untagged block
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e74a50(Struct_140e743f0* tablePtr /* src: GUESS (medium) */,
                               Struct_140e743f0* heap /* src: GUESS (medium) */,
                               unsigned long long newCount /* src: GUESS (medium) */) {
    if (newCount) {
        unsigned long long cap;  // src: GUESS (medium)
        if (newCount >= 8) {
            long long m = newCount - 1;  // src: GUESS (low)
            float v = m;  // src: GUESS (low)
            if (m < 0)
                v = v + 1.8446744e19f;
            float l = logf(v) / 0.69314718f;  // src: GUESS (low)
            l = l + 1.0f;
            cap = 1ull << (int)l;
        } else {
            cap = 8;
        }
        int flags = 2;  // src: GUESS (low)
        Struct_140e73fa0* nt = (Struct_140e73fa0*)AllocFn()(GMemory_pGlobalHeap, (long long)heap, 0x30 * cap + 0x10, &flags);  // src: GUESS (medium)
        Struct_140e73fa0* tab = nt;  // src: GUESS (medium)
        nt->entryCount = 0;
        nt->sizeMask = cap - 1;
        if (cap) {
            u64 i = 0;  // src: GUESS (low)
            u64 n = cap;  // src: GUESS (low)
            do {
                i += 6;
                ((unsigned long long*)nt)[i - 4] = -2;
                --n;
            } while (n);
        }
        Struct_140e73fa0* old = tablePtr->table;  // src: GUESS (medium)
        if (old) {
            unsigned long long off = 0;  // src: GUESS (medium)
            unsigned long long cnt = old->sizeMask + 1;  // src: GUESS (medium)
            do {
                char* t = (char*)tablePtr->table;  // src: GUESS (medium)
                if (((Struct_140e74a50_t*)((char*)t + off))->probe != -2) {
                    unsigned long long keyNode = ((Struct_140e74a50_t*)((char*)t + off))->key & ~3ull;  // src: GUESS (medium)
                    long long h = GString_BernsteinHashFunctionCIS((const void*)(keyNode + 0xC), *(unsigned long long*)keyNode & 0x7FFFFFFFFFFFFFFFull, 0x1505);  // src: GUESS (medium)
                    sub_140e73df0(&tab, heap, off + t + 0x20, h);
                    ReleaseNode(((Struct_140e74a50_t*)((char*)t + off))->mappedString);
                    ReleaseNode(((Struct_140e74a50_t*)((char*)t + off))->key);
                    ((Struct_140e74a50_t*)((char*)t + off))->probe = -2;
                }
                off += 0x30;
                --cnt;
            } while (cnt);
            FreeFn()(GMemory_pGlobalHeap, tablePtr->table);
        }
        tablePtr->table = tab;
        return tab;
    }
    Struct_140e73fa0* currentTable = tablePtr->table;  // src: GUESS (medium)
    if (currentTable) {
        unsigned long long off = 0;  // src: GUESS (medium)
        unsigned long long cnt = currentTable->sizeMask + 1;  // src: GUESS (medium)
        do {
            char* t = (char*)tablePtr->table;  // src: GUESS (medium)
            if (((Struct_140e74a50_t*)((char*)t + off))->probe != -2) {
                ReleaseNode(((Struct_140e74a50_t*)((char*)t + off))->mappedString);
                ReleaseNode(((Struct_140e74a50_t*)((char*)t + off))->key);
                ((Struct_140e74a50_t*)((char*)t + off))->probe = -2;
            }
            off += 0x30;
            --cnt;
        } while (cnt);
        Opaque_140e74a50_r* r = (Opaque_140e74a50_r*)FreeFn()(GMemory_pGlobalHeap, tablePtr->table);  // src: GUESS (low)
        tablePtr->table = 0;
        return r;
    }
    return currentTable;
}
