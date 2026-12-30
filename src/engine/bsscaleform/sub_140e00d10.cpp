// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (power-of-two bucket realloc, rehash of live slots, frees old array; count==0 clears and frees)
// sub_140e00d10 - resize/rehash a hash table whose slots are 0x18 bytes
// (marker at +0x10 == -2 means empty, ref-counted string pointer at +0x20).
// With count == 0 the table is cleared and freed; otherwise a new power-of-two
// bucket array is allocated through the heap vtable, live entries are
// re-inserted and the old array released.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e00d10_base: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140e00d10_base {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char* paragraphFormat;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140e00d10_dropStr_s: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e00d10_dropStr_s {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140e00d10_dropStr_s) == 0x10, "Struct_140e00d10_dropStr_s layout");
}

namespace {
// Struct_140e00d10_old: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e00d10_old {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e00d10_old) == 0x10, "Struct_140e00d10_old layout");
}

namespace {
struct Struct_140e00d10_nt;
}

// Opaque_140e00d10_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e00d10_ctx;

namespace {
// Struct_140e00d10_nt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e00d10_nt {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e00d10_nt) == 0x10, "Struct_140e00d10_nt layout");
}

namespace {
// Struct_140e00d10_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e00d10_tbl {
    Struct_140e00d10_nt* hashTable;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e00d10_tbl) == 0x8, "Struct_140e00d10_tbl layout");
}
typedef unsigned long long u64;

extern "C" {
u64 GFxTextFormatPtrWrapper_HashFunctor_operator(void*, void*);
void BSTScatterTable_Insert_fd3c0(void*, void*, void*, u64);
float crt_logf(float);
}

struct Heap {
    void** vt;
};
extern "C" Heap* DAT_143275ae0;

typedef void (*FreeFn)(Heap*, void*);
typedef void* (*AllocFn)(Heap*, void*, u64, int*);

static __forceinline void heapFree(void* p /* src: GUESS (medium) */) {
    ((FreeFn)(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Free)(GMemory_pGlobalHeap, p);  // class: GUESS (confidence: medium) (read, not recorded)
}

static __forceinline void dropStr(char* sArg /* src: GUESS (medium) */) {
    Struct_140e00d10_dropStr_s* s = (Struct_140e00d10_dropStr_s*)sArg;
    if (s) {
        if (--*(unsigned*)s == 0) {
            heapFree(s->unk08);
            s->unk08 = nullptr;
            heapFree(s);
        }
    }
}

extern "C" long long sub_140e00d10(Struct_140e00d10_tbl* tbl /* src: GUESS (medium) */, Opaque_140e00d10_ctx* ctx /* src: GUESS (low) */, u64 count /* src: GUESS (medium) */) {
    if (count) {
        u64 n;  // src: GUESS (medium) bucket count, power of two
        if (count >= 8) {
            float f = count - 1;  // src: GUESS (low)
            n = 1ULL << (int)(float)((float)(crt_logf(f) / 0.69314718f) + 1.0f);
        } else {
            n = 8;
        }
        int flags = 0x144;  // src: GUESS (low) allocation flags
        Struct_140e00d10_nt* nt = (Struct_140e00d10_nt*)((void* (*)(Heap*, void*, unsigned long long, int*))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->AllocAutoHeap_E)(GMemory_pGlobalHeap, ctx, 0x18 * n + 0x10, &flags);  // src: GUESS (medium) new bucket array; class: GUESS (confidence: medium) (read, not recorded)
        nt->entryCount = 0;
        nt->sizeMask = n - 1;
        if (n) {
            u64 off = 0;  // src: GUESS (medium) byte offset into slots
            do {
                off += 3;
                ((u64*)nt)[off - 1] = -2;
                --n;
            } while (n);
        }
        Struct_140e00d10_old* old = (Struct_140e00d10_old*)tbl->hashTable;  // src: GUESS (medium) old bucket array
        if (old) {
            u64 off = 0;  // src: GUESS (medium) byte offset into slots
            u64 cnt = old->sizeMask + 1;  // src: GUESS (medium) old slot count
            do {
                char* base = (char*)tbl->hashTable;  // src: GUESS (medium) current old array
                if (((Struct_140e00d10_base*)((char*)base + off))->nextInChain != (u64)-2) {
                    u64 h = GFxTextFormatPtrWrapper_HashFunctor_operator(&flags, off + base + 0x20);  // src: GUESS (low) hash
                    BSTScatterTable_Insert_fd3c0(&nt, ctx, off + base + 0x20, h);
                    dropStr(((Struct_140e00d10_base*)((char*)base + off))->paragraphFormat);
                    ((Struct_140e00d10_base*)((char*)base + off))->nextInChain = -2;
                }
                off += 0x18;
                --cnt;
            } while (cnt);
            heapFree(tbl->hashTable);
        }
        tbl->hashTable = nt;
        return (long long)nt;
    }

    Struct_140e00d10_old* old = (Struct_140e00d10_old*)tbl->hashTable;  // src: GUESS (medium) current bucket array
    if (old) {
        u64 off = 0;  // src: GUESS (medium) byte offset into slots
        u64 cnt = old->sizeMask + 1;  // src: GUESS (medium) slot count
        do {
            char* base = (char*)tbl->hashTable;  // src: GUESS (medium) current array
            if (((Struct_140e00d10_base*)((char*)base + off))->nextInChain != (u64)-2) {
                dropStr(((Struct_140e00d10_base*)((char*)base + off))->paragraphFormat);
                ((Struct_140e00d10_base*)((char*)base + off))->nextInChain = -2;
            }
            off += 0x18;
            --cnt;
        } while (cnt);
        heapFree(tbl->hashTable);
        tbl->hashTable = 0;
    }
    return (long long)old;
}
