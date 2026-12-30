// name: RegisterGroupPairRecords  // src: GUESS (confidence: low) (lazy-inits MM singletons, packs group<<32|pair keys into 0x10-stride records, looks up and inserts v)
// Lazy-init MM singletons, build a 0x10-stride vector of records from (a2[0],a2[1]) pairs, clear tail, dtor vector.
#include "types/MemoryManager.h"
#include <windows.h>

namespace {
// Struct_140210500_recVec_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140210500_recVec_el {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140210500_key: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140210500_key {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140210500_key) == 0x400, "Struct_140210500_key layout");
}

namespace {
// Struct_140210500_lazyObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140210500_lazyObj_2 {
    unsigned char _pad_0[0x1C];
    int levelCount;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140210500_lazyObj_2) == 0x20, "Struct_140210500_lazyObj_2 layout");
}

namespace {
// Struct_140210500_tally: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140210500_tally {
    unsigned char _pad_0[0x10];
    int depth;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140210500_tally) == 0x14, "Struct_140210500_tally layout");
}

// Opaque_140210500_mmBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140210500_mmBlock;

namespace {
// Struct_140210500_lazyObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140210500_lazyObj {
    long long nodePool;                    // 00  src: GUESS (medium)
    long long rootNode;                    // 08  src: GUESS (medium)
    long long rootBlock;                    // 10  src: GUESS (low)
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140210500_lazyObj) == 0x20, "Struct_140210500_lazyObj layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long long DAT_1421a3e78;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" long long DAT_1421a3e90;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* ReturnArgument_d75f0(char* a);  // 140ed75f0
extern "C" bool BSResource_AllocIndexNode(void* self, void* out1, void* out2, void* flag);  // 140ed7610
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void sub_14020e720(void* p);
extern "C" void EmptyElementDestructor_0ed30(void* p);  // 14020ed30
extern "C" bool DirTree_Search(void* obj, void* vec, void* key);  // 14020f6e0
extern "C" void DirectoryTree_InsertOrReplace(void* obj, void* vec, void* rec, void* out, unsigned char c);  // 14020fb00

namespace {
struct VecGuard {
    char* p;
    ~VecGuard() { CRT_EHVectorDestructorIterator(p, 0x10, 4, EmptyElementDestructor_0ed30); }
};
struct Rec {
    unsigned lo;
    unsigned hi;
    int third;
};
}

extern "C" void sub_140210500(unsigned group /* src: GUESS (low) */, unsigned* pairs /* src: GUESS (medium) */, unsigned pairCount /* src: GUESS (medium) */) {
    char recVec[0x58];  // src: GUESS (medium) 4 x 0x10 elements + a dword array at +0x40 and the count at +0x50 (sub_14020f6e0 writes +0x50; retail next local at +0x60)
    long long tally[2];  // src: GUESS (low) per-call counters, count lives at +0x10
    int cnt;  // src: GUESS (medium)
    int outSlot[4];  // src: GUESS (low) out buffer passed to sub_14020fb00

    if (!g_RegisterGroupPairRecords_ptr_2) {
        if (!g_RegisterGroupPairRecords_ptr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_140210500_mmBlock* mmBlock = (Opaque_140210500_mmBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, 0);  // src: GUESS (medium)
            long long initVal;  // src: GUESS (medium)
            if (mmBlock)
                initVal = (long long)ReturnArgument_d75f0((char*)mmBlock);
            else
                initVal = 0;
            g_RegisterGroupPairRecords_ptr = initVal;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140210500_lazyObj* lazyObj = (Struct_140210500_lazyObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        Struct_140210500_lazyObj* singleton;  // src: GUESS (medium) [retyped singleton -> Struct_140210500_lazyObj: GUESS (confidence: low), read off the code]
        if (lazyObj) {
            lazyObj->nodePool = g_RegisterGroupPairRecords_ptr;
            lazyObj->rootNode = 0;
            lazyObj->rootBlock = 0;
            lazyObj->unk18 = 0;
            Struct_140210500_key* key = 0;  // src: GUESS (low)
            int flag = 0;  // src: GUESS (low)
            unsigned char r = BSResource_AllocIndexNode((void*)lazyObj->nodePool, &key, &lazyObj->rootBlock, &flag);  // src: GUESS (low)
            lazyObj->rootNode = (unsigned long long)key;
            if (flag)
                key->entryCount = 0x80000000u;
            ((Struct_140210500_lazyObj_2*)lazyObj)->levelCount += r;
            singleton = lazyObj;
        } else {
            singleton = 0;
        }
        g_RegisterGroupPairRecords_ptr_2 = (long long)singleton;
    }

    EHVectorConstructorIterator(recVec, 0x10, 4, sub_14020e720, EmptyElementDestructor_0ed30);
    VecGuard g = {recVec};  // src: GUESS (low)

    cnt = 0;
    tally[0] = 0;
    tally[1] = 0;
    ((Struct_140210500_tally*)tally)->depth = 0;

    if (pairCount) {
        do {
            Rec rec;  // src: GUESS (medium)
            rec.lo = group;
            rec.hi = pairs[0];
            rec.third = pairs[1];
            unsigned long long key = ((unsigned long long)group << 32) | pairs[0];  // src: GUESS (medium)
            Struct_140210500_lazyObj* obj = (Struct_140210500_lazyObj*)g_RegisterGroupPairRecords_ptr_2;  // src: GUESS (medium)
            unsigned char c = DirTree_Search(obj, recVec, &key);  // src: GUESS (low)
            DirectoryTree_InsertOrReplace(obj, recVec, &rec, outSlot, c);
            pairs += 2;
            --pairCount;
        } while (pairCount);
        cnt = ((Struct_140210500_tally*)tally)->depth;
    }

    if (cnt) {
        unsigned i = cnt;  // src: GUESS (low)
        while (i != 0) {
            --i;
            ((Struct_140210500_recVec_el*)recVec)[i].unk08 = 0;
            *((int*)tally + i) = 0;
        }
        ((Struct_140210500_tally*)tally)->depth = 0;
    }
}
