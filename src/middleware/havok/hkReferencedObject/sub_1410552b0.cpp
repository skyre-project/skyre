// name: NodeShapePairPool::Add  // src: GUESS (confidence: medium) (takes a 0x20-byte slot from a chain of blocks, stores the counted pair in it and returns its index)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410552b0: pooled 0x20-byte slot alloc from block chain; assigns refcounted pair into new slot, returns index-1
#include <intrin.h>
#include <emmintrin.h>
#include <stdint.h>

namespace {
// Struct_1410552b0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410552b0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1410552b0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410552b0_v6 {
    long long node;                    // 00  src: GUESS (medium)
    long long shape;                    // 08  src: GUESS (low)
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char moreEntries[0x3E0];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long nextBlock;                   // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410552b0_v6) == 0x408, "Struct_1410552b0_v6 layout");
}

namespace {
// Struct_1410552b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410552b0_a1 {
    unsigned char _pad_0[0x10];
    void* tailLink;                        // 10  src: GUESS (medium)
    long long tailBlock;                    // 18  src: GUESS (medium)
    long long freeBlocks;                    // 20  src: GUESS (medium)
    long long cursor;                    // 28  src: GUESS (medium)
    long long headBlock;                    // 30  src: GUESS (medium)
    int count;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1410552b0_a1) == 0x40, "Struct_1410552b0_a1 layout");
}

namespace {
// Struct_1410552b0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410552b0_a2 {
    long long node;                    // 00  src: GUESS (medium)
    long long shape;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410552b0_a2) == 0x10, "Struct_1410552b0_a2 layout");
}

struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void AllocateFromScrapHeap(char* a, char* b);  // 140ce3f70

extern "C" unsigned int sub_1410552b0(Struct_1410552b0_a1* self /* src: GUESS (medium) */, Struct_1410552b0_a2* object /* src: GUESS (low) */) {
    long long unk18 = self->tailBlock;
    long long* unk28 = &self->cursor;
    Struct_1410552b0_v6* unk20 = 0;
    if (!unk18 || (unk20 = (Struct_1410552b0_v6*)*unk28, (long long)unk20 == unk18 + 0x400)) {
        unk20 = (Struct_1410552b0_v6*)self->freeBlocks;
        if (unk20)
            self->freeBlocks = unk20->nextBlock;
        else
            unk20 = (Struct_1410552b0_v6*)((char* (*)(char*, char*))AllocateFromScrapHeap)((char*)self, (char*)(uintptr_t)0x408u);
        unk20->nextBlock = 0;
        *(long long*)self->tailLink = (long long)unk20;
        self->tailLink = &unk20->nextBlock;
        self->tailBlock = (long long)unk20;
        *unk28 = (long long)unk20;
        if (!self->headBlock)
            self->headBlock = (long long)unk20;
    }
    *unk28 = (long long)&unk20->moreEntries;
    ++self->count;
    unk20->node = 0;
    unk20->shape = 0;
    if ((long long)unk20 != (long long)object) {
        volatile long* unk00 = (volatile long*)unk20->node;
        long long newNode = object->node;
        if (unk20->node != newNode) {
            if (newNode)
                _InterlockedIncrement((volatile long*)&((Struct_1410552b0_unk00*)newNode)->refCount[0]);
            unk20->node = newNode;
            if (unk00 && _InterlockedExchangeAdd((volatile long*)unk00 + 2, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)unk00 + 8))(unk00);
        }
        long long unk08 = object->shape;
        if (unk08)
            hkReferencedObject_AddReference((char*)unk08);
        long long oldShape = unk20->shape;
        if (oldShape)
            hkReferencedObject_RemoveReference((RefObj*)oldShape);
        unk20->shape = object->shape;
        __m128i t = _mm_loadu_si128((const __m128i*)((long long*)object + 2));
        _mm_storeu_si128((__m128i*)&unk20->unk10, t);
    }
    return self->count - 1;
}
