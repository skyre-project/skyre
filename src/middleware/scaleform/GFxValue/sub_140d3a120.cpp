// name: GHashSetBase<GHashNode<GASString,unsigned char>>::setRawCapacity  // src: GUESS (confidence: medium) (allocates a power of two table, moves the string entries over and frees the old one)
#include "types/GMemoryHeap.h"
#include <math.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d3a120_blk_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3a120_blk_c {
    unsigned char _pad_0[0x18];
    char* keyNode;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d3a120_blk: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d3a120_blk {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    char* keyNode;                        // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d3a120_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3a120_a1 {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d3a120_blk_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d3a120_blk_b {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    char* keyNode;                        // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d3a120_x18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3a120_x18 {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140d3a120_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3a120_o {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3a120_o) == 0x14, "Struct_140d3a120_o layout");
}

namespace {
// Struct_140d3a120_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3a120_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3a120_result) == 0x10, "Struct_140d3a120_result layout");
}

namespace {
// Struct_140d3a120_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3a120_v19 {
    long long entryCount;                    // 00  src: GUESS (medium)
    long long sizeMask;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3a120_v19) == 0x10, "Struct_140d3a120_v19 layout");
}
// sub_140d3a120: clear (a3==0) or reallocate a refcounted 24-byte-entry slot table at *a1 via the MM singleton
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void HashSetBase_AddAlt(void** slot, long long heap, void* p, unsigned int n);  // 140d2fa90
extern "C" GMemoryHeap* DAT_143275ae0;

typedef void* (*AllocFn)(void*, long long, unsigned long long, int*);
typedef void* (*FreeFn)(void*, void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d3a120(void** table /* src: GUESS (low) */, long long heap /* src: GUESS (medium) */, unsigned long long capacity /* src: GUESS (low) */) {
    if (capacity == 0) {
        Struct_140d3a120_result* result = (Struct_140d3a120_result*)*table;
        if (result) {
            char* blk = (char*)*table;
            long long off = 0;
            long long n = result->sizeMask + 1;
            do {
                if (((Struct_140d3a120_blk*)((char*)blk + off))->nextInChain != -2) {
                    Struct_140d3a120_o* o = (Struct_140d3a120_o*)((Struct_140d3a120_blk*)((char*)blk + off))->keyNode;
                    if (--o->refCount == 0) GASStringNode_ReleaseNode((Obj*)o);
                    ((Struct_140d3a120_blk*)((char*)blk + off))->nextInChain = -2;
                }
                off += 0x18;
                --n;
            } while (n);
            void* mm = GMemory_pGlobalHeap;
            result = (Struct_140d3a120_result*)(*(FreeFn*)(*(char**)mm + 0x60))(mm, *table);
            *table = 0;
        }
        return result;
    }

    long long bucketCount;
    if (capacity >= 8) {
        float logInput = (float)(long long)(capacity - 1);
        if ((long long)(capacity - 1) < 0) logInput = logInput + 1.8446744e19f;
        bucketCount = 1LL << (int)(float)((float)(logf(logInput) / 0.69314718f) + 1.0f);
    } else {
        bucketCount = 8;
    }

    int tag = 0x143;
    void* mm = GMemory_pGlobalHeap;
    Struct_140d3a120_v19* newBlock = (Struct_140d3a120_v19*)(*(AllocFn*)(*(char**)mm + 0x70))(mm, heap, 0x18 * bucketCount + 0x10, &tag);
    newBlock->entryCount = 0;
    newBlock->sizeMask = bucketCount - 1;
    if (bucketCount) {
        long long k = 0;
        do {
            k += 3;
            ((long long*)newBlock)[k - 1] = -2;
            --bucketCount;
        } while (bucketCount);
    }
    if (*table) {
        long long oldCount = ((Struct_140d3a120_a1*)(*table))->sizeMask + 1;
        long long byteOff = 0;
        do {
            char* blk = (char*)*table;
            if (((Struct_140d3a120_blk_b*)((char*)blk + byteOff))->nextInChain != -2) {
                HashSetBase_AddAlt((void**)&newBlock, heap, blk + byteOff + 0x18,
                                   ((Struct_140d3a120_x18*)(((Struct_140d3a120_blk_c*)((char*)blk + byteOff))->keyNode))->hashFlags);
                Struct_140d3a120_o* o = (Struct_140d3a120_o*)((Struct_140d3a120_blk_b*)((char*)blk + byteOff))->keyNode;
                if (--o->refCount == 0) GASStringNode_ReleaseNode((Obj*)o);
                ((Struct_140d3a120_blk_b*)((char*)blk + byteOff))->nextInChain = -2;
            }
            byteOff += 0x18;
            --oldCount;
        } while (oldCount);
        GMemoryHeap* mm2 = GMemory_pGlobalHeap;
        (*(FreeFn*)(*(char**)mm2 + 0x60))(mm2, *table);
    }
    *table = newBlock;
    return newBlock;
}
