// name: GHashSetBase<GHashNode<GASString,unsigned char>>::setRawCapacity  // src: GUESS (confidence: medium) (allocates a power of two table, moves the string entries over and frees the old one)
#include "types/GMemoryHeap.h"
#include "types/GHashSetBase__TableType.h"
#include "types/GASStringNode.h"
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
// Struct_140d3a120_blk_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d3a120_blk_b {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    char* keyNode;                        // 18  src: GUESS (medium)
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
        GHashSetBase__TableType* result = (GHashSetBase__TableType*)*table;
        if (result) {
            char* blk = (char*)*table;
            long long off = 0;
            long long n = (long long)result->SizeMask + 1;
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
            result = (GHashSetBase__TableType*)(*(FreeFn*)(*(char**)mm + 0x60))(mm, *table);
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
    GHashSetBase__TableType* newBlock = (GHashSetBase__TableType*)(*(AllocFn*)(*(char**)mm + 0x70))(mm, heap, 0x18 * bucketCount + 0x10, &tag);
    newBlock->EntryCount = 0;
    newBlock->SizeMask = bucketCount - 1;
    if (bucketCount) {
        long long k = 0;
        do {
            k += 3;
            ((long long*)newBlock)[k - 1] = -2;
            --bucketCount;
        } while (bucketCount);
    }
    if (*table) {
        long long oldCount = (long long)((GHashSetBase__TableType*)(*table))->SizeMask + 1;
        long long byteOff = 0;
        do {
            char* blk = (char*)*table;
            if (((Struct_140d3a120_blk_b*)((char*)blk + byteOff))->nextInChain != -2) {
                HashSetBase_AddAlt((void**)&newBlock, heap, blk + byteOff + 0x18,
                                   ((GASStringNode*)(((Struct_140d3a120_blk_c*)((char*)blk + byteOff))->keyNode))->HashFlags);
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
