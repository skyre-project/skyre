// name: GEdgeAA::AddTriangle  // src: GUESS (confidence: medium) (adds a triangle with its style and its three edges to the paged arrays)
// locals: src: GUESS (confidence: medium) (named from their use)
// swapfixA: triangle entries are 12 bytes: index 3*(cnt&0x3ff) dwords (was 12*, a 48-byte stride off the block).
#include <windows.h>
#include <string.h>

namespace {
// Struct_140e991d0_destination: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e991d0_destination {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x1];
    unsigned char unk15;  // 15
};
}

namespace {
// Struct_140e991d0_blk: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140e991d0_blk {
    unsigned long long edgeVertices;           // 00  src: GUESS (medium)
    unsigned int edgeId;                 // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e991d0_blk_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e991d0_blk_b {
    unsigned char _pad_0[0x10];
    unsigned char nextVertices[0x10];          // 10  src: GUESS (low)
    unsigned char adjacentTriangles[0x10];          // 20  src: GUESS (low)
    unsigned long long unk30;           // 30
    int style;                          // 38  src: GUESS (medium)
};
}

namespace {
// Struct_140e991d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e991d0_a1 {
    unsigned char _pad_0[0x20];
    unsigned long long count;           // 20  src: GUESS (medium)
    unsigned long long edgePageCount;           // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned long long edgePages;           // 38  src: GUESS (medium)
    unsigned long long triangleCount;           // 40  src: GUESS (medium)
    unsigned long long trianglePageCount;           // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    unsigned long long trianglePages;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x94];
    int style;  // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_140e991d0_a1) == 0xF8, "Struct_140e991d0_a1 layout");
}

extern "C" void GArrayPagedBase_allocatePage_9ac20(void* a, unsigned long long b);  // 140e9ac20
extern "C" void GArrayPagedBase_allocatePage_9acc0(void* a, unsigned long long b);  // 140e9acc0

extern "C" __int64 sub_140e991d0(Struct_140e991d0_a1* self, unsigned int vertexA /* src: GUESS (medium) */, unsigned int vertexB /* src: GUESS (medium) */, unsigned int vertexC /* src: GUESS (medium) */, int style /* src: GUESS (medium) */) {
    unsigned int source[4];
    unsigned int triangle[4];
    unsigned char destination[24];
    unsigned long long cnt, idx, p;
    unsigned long long pr;
    unsigned int d;
    __int64 blk;
    unsigned long long rec;
    unsigned long long idx2;
    unsigned long long cnt2;
    int triangleOffset;

    triangle[2] = *(unsigned int*)&self->count;
    cnt = self->count;
    source[0] = vertexA;
    source[1] = vertexB;
    source[2] = vertexC;
    source[3] = vertexA;
    triangle[0] = vertexB;
    triangle[1] = vertexC;
    memset(destination, 0xFF, 0x14);
    triangle[3] = 0xFFFFFFFF;
    *(unsigned short*)&((Struct_140e991d0_destination*)destination)->unk15 = 0;
    destination[0x14] = 0;
    triangleOffset = 4 * *(int*)&self->triangleCount;
    pr = ((unsigned long long)vertexA) | ((unsigned long long)vertexB << 32);

    idx = cnt >> 10;
    if (idx >= self->edgePageCount) {
        GArrayPagedBase_allocatePage_9ac20(&self->count, idx);
        cnt = self->count;
    }
    blk = ((__int64*)self->edgePages)[idx];
    p = 3 * (cnt & 0x3FF);  // swapfixA: 12-byte entries = 3 dwords (blk + 4*p)
    ((Struct_140e991d0_blk*)(&((unsigned int*)blk)[p]))->edgeVertices = pr;
    ((Struct_140e991d0_blk*)(&((unsigned int*)blk)[p]))->edgeId = triangleOffset;
    d = (unsigned int)triangleOffset + 1;
    cnt = self->count + 1;
    self->count = cnt;

    idx = cnt >> 10;
    if (idx >= self->edgePageCount) {
        GArrayPagedBase_allocatePage_9ac20(&self->count, idx);
        cnt = self->count;
    }
    p = 3 * (cnt & 0x3FF);  // swapfixA: 12-byte entries = 3 dwords (blk + 4*p)
    blk = ((__int64*)self->edgePages)[idx];
    pr = ((unsigned long long)vertexB) | ((unsigned long long)vertexC << 32);
    ((Struct_140e991d0_blk*)(&((unsigned int*)blk)[p]))->edgeVertices = pr;
    ((Struct_140e991d0_blk*)(&((unsigned int*)blk)[p]))->edgeId = d;
    cnt = self->count + 1;
    self->count = cnt;

    idx = cnt >> 10;
    if (idx >= self->edgePageCount) {
        GArrayPagedBase_allocatePage_9ac20(&self->count, idx);
        cnt = self->count;
    }
    p = 3 * (cnt & 0x3FF);  // swapfixA: 12-byte entries = 3 dwords (blk + 4*p)
    blk = ((__int64*)self->edgePages)[idx];
    pr = ((unsigned long long)vertexC) | ((unsigned long long)vertexA << 32);
    ((Struct_140e991d0_blk*)(&((unsigned int*)blk)[p]))->edgeVertices = pr;
    ((Struct_140e991d0_blk*)(&((unsigned int*)blk)[p]))->edgeId = d + 1;
    ++self->count;

    rec = self->triangleCount;
    idx2 = rec >> 8;
    if (idx2 >= self->trianglePageCount) {
        GArrayPagedBase_allocatePage_9acc0(&self->triangleCount, self->triangleCount >> 8);
        rec = self->triangleCount;
    }
    cnt2 = 0x3CULL * (unsigned char)rec;
    blk = ((__int64*)self->trianglePages)[idx2];
    memcpy((char*)blk + cnt2, source, 16);
    memcpy((char*)blk + cnt2 + 0x10, triangle, 16);
    memcpy((char*)blk + cnt2 + 0x20, destination, 16);
    ((Struct_140e991d0_blk_b*)((char*)blk + cnt2))->unk30 = *(unsigned long long*)&((Struct_140e991d0_destination*)destination)->unk10;
    ((Struct_140e991d0_blk_b*)((char*)blk + cnt2))->style = style;
    ++self->triangleCount;
    self->style = style;
    return blk;
}
