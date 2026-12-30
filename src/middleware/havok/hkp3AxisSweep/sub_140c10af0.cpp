// name: hkp3AxisSweep::hkpBpAxis::mergeInsert  // src: GUESS (confidence: medium) (puts a batch of sorted end points in and corrects the nodes' indices; AddObjectBatch calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c10af0: grow-and-insert of 4-byte entries into an array, re-indexing shifted entries into a 0x18-stride table.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c10af0_newEndPoints_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c10af0_newEndPoints_el {
    unsigned short coordinate;               // 00  src: GUESS (medium)
    unsigned char _pad_2[0x2];          // 02
};
}

namespace {
// Struct_140c10af0_p22: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c10af0_p22 {
    unsigned char _pad_0[0x202];
    unsigned short nodeIndex;  // 202  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c10af0_p22) == 0x204, "Struct_140c10af0_p22 layout");
}

struct ArrData {
    char* data;
    int size;
    unsigned cap;
};

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];
extern "C" int DAT_1420c6f28[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140c10af0(ArrData* self /* src: GUESS (medium) */, char* nodeBase /* src: GUESS (medium) */, int axis /* src: GUESS (medium) */, char* newEndPoints /* src: GUESS (medium) */, int numNewEndPoints /* src: GUESS (medium) */) {
    __int64 size = self->size;
    int capacity = self->cap & 0x3FFFFFFF;
    int newSize = (int)size + numNewEndPoints;
    if (capacity < newSize) {
        int doubledCapacity = 2 * capacity;
        int wantCap = newSize;
        if (newSize < doubledCapacity)
            wantCap = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, self, wantCap, 4);
    }
    self->size = newSize;
    char* oldEnd = (char*)&((unsigned int*)self->data)[size];
    unsigned short lastNewValue = ((Struct_140c10af0_newEndPoints_el*)newEndPoints)[(numNewEndPoints - 1)].coordinate;
    char* writeEnd = (char*)&((unsigned int*)self->data)[newSize];
    _mm_prefetch(writeEnd - 4, 0);
    _mm_prefetch(writeEnd - 0x204, 0);
    _mm_prefetch(oldEnd - 4, 0);
    _mm_prefetch(writeEnd - 0x204, 0);
    *(int*)(writeEnd - 4) = *(int*)(oldEnd - 4);
    __int64 endPointIndex = (unsigned)((unsigned)(uintptr_t)(writeEnd - 4) - *(unsigned*)self) >> 2;
    char* writeCursor = writeEnd - 8;
    __int64 nodeFieldOffset = hkp3AxisSweep_hkpBpNode_s_memberOffsets[2 * axis + (*(unsigned short*)(oldEnd - 4) & 1)];
    unsigned short nodeIndex = *(unsigned short*)(oldEnd - 2);
    char* readCursor = oldEnd - 8;
    *(unsigned short*)(nodeBase + nodeFieldOffset + 0x18 * (__int64)nodeIndex) = endPointIndex;
    if (*(unsigned short*)readCursor > lastNewValue) {
        Struct_140c10af0_p22* nodeCursor = (Struct_140c10af0_p22*)(readCursor - 0x200);
        do {
            *(int*)writeCursor = *(int*)readCursor;
            _mm_prefetch((char*)nodeCursor, 0);
            *(unsigned short*)(nodeBase + hkp3AxisSweep_hkpBpNode_s_memberOffsets[2 * axis + (*(unsigned short*)readCursor & 1)] + 0x18LL * nodeCursor->nodeIndex) = (unsigned)((unsigned)(uintptr_t)writeCursor - *(unsigned*)self) >> 2;
            _mm_prefetch((char*)nodeCursor, 0);
            readCursor -= 4;
            writeCursor -= 4;
            nodeCursor = (Struct_140c10af0_p22*)((char*)nodeCursor - 4);
        } while (*(unsigned short*)readCursor > lastNewValue);
    }
    return (((char*)writeCursor - (char*)self->data) >> 2) + 1;
}
