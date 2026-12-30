// name: GFxTimelineSnapshot::Add  // src: GUESS (confidence: medium) (takes a snapshot element from the pool and puts it into the array at its depth)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5b7b0: pooled node alloc (free list / 50-node chunks) + sorted insert by key into array at +0x28
#include "types/GFxTimelineSnapshot.h"

namespace {
// Struct_140d5b7b0_middle: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d5b7b0_middle {
    unsigned char _pad_0[0x14];
    int depth;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140d5b7b0_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d5b7b0_base {
    unsigned char entry[0x8];           // 00  src: GUESS (low)
    unsigned char followingEntry[0x8];           // 08  src: GUESS (low)
};
}

namespace {
// Struct_140d5b7b0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5b7b0_unk08_el {
    unsigned char snapshotEntry[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x60];
};
static_assert(sizeof(Struct_140d5b7b0_unk08_el) == 0x68, "Struct_140d5b7b0_unk08_el layout");
}

namespace {
// Struct_140d5b7b0_unk48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5b7b0_unk48 {
    unsigned char _pad_0[0x8];
    char* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5b7b0_unk48) == 0x10, "Struct_140d5b7b0_unk48 layout");
}

namespace {
// Struct_140d5b7b0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5b7b0_v2 {
    void* next;                        // 00  src: GUESS (medium)
    void* prev;                        // 08  src: GUESS (medium)
    int unk10;                          // 10
    int depth;                          // 14  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned short unk60;               // 60
    unsigned char _pad_62[0x13EE];
    void* nextBlock;  // 1450  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5b7b0_v2) == 0x1458, "Struct_140d5b7b0_v2 layout");
}
extern "C" void GArrayData_Resize_656a0(void* arr, long long n);  // 140d656a0
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char* sub_140d5b7b0(GFxTimelineSnapshot* self /* src: GUESS (medium) */, int depth /* src: GUESS (low) */) {
    Struct_140d5b7b0_v2* unk18;
    unsigned long long insertIndex = 0;
    long long unk30;
    long long entryCount;
    unsigned int unk10;
    int allocInfo;

    unk18 = (Struct_140d5b7b0_v2*)self->freeElements;
    if (unk18) {
        self->freeElements = unk18->next;
    } else {
        unk10 = self->lastBlockUsed;
        if (unk10 >= 0x32) {
            char* unk20 = (char*)self->unk20;
            allocInfo = 2;
            unk18 = (Struct_140d5b7b0_v2*)(*(char* (**)(void*, unsigned int, int*))(*(char**)unk20 + 0x50))(unk20, 0x1458, &allocInfo);
            unk18->nextBlock = 0;
            Struct_140d5b7b0_v2* unk08 = (Struct_140d5b7b0_v2*)self->lastBlock;
            if (unk08)
                unk08->nextBlock = unk18;
            else
                self->unk00 = unk18;
            self->lastBlock = unk18;
            self->lastBlockUsed = 1;
        } else {
            unk18 = (Struct_140d5b7b0_v2*)((Struct_140d5b7b0_unk08_el*)self->lastBlock)[(unsigned long long)unk10].snapshotEntry;
            self->lastBlockUsed = unk10 + 1;
        }
    }
    unk18->unk10 = -1;
    unk18->unk18 = 0;
    unk18->unk20 = 0;
    unk18->unk28 = 0;
    unk18->unk30 = 0;
    unk18->unk38 = 0;
    unk18->unk40 = 0;
    unk18->unk48 = 0;
    unk18->unk50 = 0;
    unk18->unk58 = 0;
    unk18->unk60 = 0xFF;
    unk18->next = self->elementListHead;
    unk18->prev = &self->elementListHead;
    ((Struct_140d5b7b0_unk48*)self->elementListHead)->prev = (char*)unk18;
    self->elementListHead = unk18;
    unk18->depth = depth;

    unk30 = self->sortedElementCount;
    if (unk30 > 0) {
        char** data = (char**)self->sortedElements;
        do {
            unsigned long long middle = (unsigned long long)(unk30 >> 1) + insertIndex;
            if (depth >= ((Struct_140d5b7b0_middle*)data[middle])->depth) {
                insertIndex = middle + 1;
                unk30 += -1 - (unk30 >> 1);
            } else {
                unk30 >>= 1;
            }
        } while (unk30 > 0);
        unk30 = self->sortedElementCount;
    }

    GArrayData_Resize_656a0(&self->sortedElements, unk30 + 1);
    entryCount = self->sortedElementCount;
    if (insertIndex < (unsigned long long)(entryCount - 1)) {
        char* base = (char*)self->sortedElements;
        crt_memmove((char*)&((Struct_140d5b7b0_base*)(&((unsigned long long*)base)[insertIndex]))->followingEntry[0], (char*)&((Struct_140d5b7b0_base*)(&((unsigned long long*)base)[insertIndex]))->entry[0], 8 * (unsigned long long)(entryCount - insertIndex) - 8);
    }
    ((char**)self->sortedElements)[insertIndex] = (char*)unk18;
    return (char*)unk18;
}
