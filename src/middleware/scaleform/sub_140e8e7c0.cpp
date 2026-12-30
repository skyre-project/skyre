// name: GTessellator::addTriangle  // src: GUESS (confidence: medium) (adds three vertex numbers to the triangle list unless two are equal)
// locals: src: GUESS (confidence: medium) (named from their use)
// Chunked record-buffer append with flag-bit masking, 3-dword records, and deferred cleanup via callees.
#include "types/GTessellator.h"
#include "types/Struct_140e8e7c0.h"
#include <windows.h>

namespace {
// Struct_140e8e7c0_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e8e7c0_p {
    unsigned long long vertexPair;           // 00  src: GUESS (low)
    unsigned int thirdVertex;                 // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e8e7c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e8e7c0_a1 {
    unsigned char _pad_0[0x2F0];
    char* unk2F0;  // 2F0
    unsigned char _pad_2F8[0x64];
    int stripType;  // 35C  src: GUESS (low)
    unsigned char _pad_360[0x4];
    unsigned int unk364;  // 364
};
static_assert(sizeof(Struct_140e8e7c0_a1) == 0x368, "Struct_140e8e7c0_a1 layout");
}

namespace {
// Struct_140e8e7c0_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8e7c0_vec {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long pages;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8e7c0_vec) == 0x20, "Struct_140e8e7c0_vec layout");
}

extern "C" bool Tessellator_CheckMonotoneChainVertex(void* self, unsigned flags);  // 140e92a30
extern "C" void GArrayPagedBase_allocatePage_8eb40(void* vec, unsigned long long idx);  // 140e8eb40
extern "C" void GTessellator_TriangulateStripLoop(void* self);  // 140e94b70
extern "C" void GTessellator_createCoherentNucleus(void* self, unsigned firstVertex, unsigned secondVertex, unsigned thirdVertex);  // 140e90ac0
extern "C" void GTessellator_TriangulateStripClosest(void* self);  // 140e944e0
extern "C" void GArrayPagedBase_allocatePage_8f220(void* vec, unsigned long long idx);  // 140e8f220

extern "C" void sub_140e8e7c0(GTessellator* self, unsigned firstVertex /* src: GUESS (medium) */, unsigned secondVertex /* src: GUESS (medium) */, unsigned thirdVertex /* src: GUESS (medium) */) {
    unsigned firstIndex = firstVertex & 0xBFFFFFFFu;
    unsigned secondIndex = secondVertex & 0xBFFFFFFFu;
    unsigned long long indexPair = (unsigned long long)firstIndex | ((unsigned long long)secondIndex << 32);
    unsigned thirdIndex = thirdVertex & 0xBFFFFFFFu;

    if (firstIndex == secondIndex || secondIndex == thirdIndex || thirdIndex == firstIndex)
        return;

    if (((char*)self)[5]) {
        unsigned long long size = self->Triangles;
        if (size != *(unsigned int*)&self->TrianglesCutOff) {
            unsigned long long idx = (size - 1) >> 10;
            unsigned long long rec3 = 3ULL * (((unsigned)size - 1) & 0x3FF);
            char* chunk = (char*)((unsigned long long*)((char*)self->Triangles_Pages))[idx];
            unsigned* r = &((unsigned*)chunk)[rec3];
            if (((r[1] == secondIndex && r[0] == thirdIndex) || (r[2] == thirdIndex && r[0] == secondIndex)) &&
                Tessellator_CheckMonotoneChainVertex(self, firstVertex)) {
                Struct_140e8e7c0_vec* vec;
                if (firstVertex & 0x40000000)
                    vec = (Struct_140e8e7c0_vec*)&self->LeftVertices_Size;
                else
                    vec = (Struct_140e8e7c0_vec*)&self->RightVertices_Size;
                unsigned long long c = vec->count;
                unsigned long long ci = c >> 8;
                if (ci >= vec->pageCount) {
                    GArrayPagedBase_allocatePage_8eb40(vec, ci);
                    c = vec->count;
                }
                ((unsigned*)((unsigned long long*)vec->pages)[ci])[(unsigned char)c] = firstIndex;
                vec->count++;
                goto LABEL_28;
            }
            if (self->LeftVertices_Size > 3u && self->RightVertices_Size > 3u) {
                int ecx = ((Struct_140e8e7c0_a1*)self)->stripType;
                if (ecx > 1) {
                    unsigned long long unk358 = *(unsigned int*)&self->TrianglesCutOff;
                    if (unk358 < self->Triangles)
                        self->Triangles = unk358;
                    if ((unsigned)(ecx - 3) <= 1)
                        GTessellator_TriangulateStripClosest(self);
                    else if (ecx == 2)
                        GTessellator_TriangulateStripLoop(self);
                }
            }
            unsigned lastTriangle = *(unsigned int*)&self->Triangles;
            self->LeftVertices_Size = 0;
            self->RightVertices_Size = 0;
            *(unsigned long long*)&((Struct_140e8e7c0_a1*)self)->stripType = 0;
            ((Struct_140e8e7c0_a1*)self)->unk364 = 0;
            *(unsigned int*)&self->TrianglesCutOff = lastTriangle;
        }
        GTessellator_createCoherentNucleus(self, firstVertex, secondVertex, thirdVertex);
    }
LABEL_28: {
    Struct_140e8e7c0* unk2D8 = (Struct_140e8e7c0*)&self->Triangles;
    unsigned long long unk00 = unk2D8->count;
    unsigned long long pageIndex = unk00 >> 10;
    if (pageIndex >= unk2D8->unk08) {
        GArrayPagedBase_allocatePage_8f220(unk2D8, pageIndex);
        unk00 = unk2D8->count;
    }
    char* p = (char*)((unsigned long long*)unk2D8->pages)[pageIndex];
    unsigned long long wordOffset = 3ULL * (unsigned)(unk00 & 0x3FF);
    ((Struct_140e8e7c0_p*)(&((unsigned int*)p)[wordOffset]))->vertexPair = indexPair;
    *(unsigned*)&((Struct_140e8e7c0_p*)(&((unsigned int*)p)[wordOffset]))->thirdVertex = thirdIndex;
    unk2D8->count++;
}
}
