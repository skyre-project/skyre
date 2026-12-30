// name: GEdgeAA::SortTriangles  // src: GUESS (confidence: low) (puts the three vertices of each triangle into order, then sorts the triangles)
// locals: src: GUESS (confidence: medium) (named from their use)
// Per-page 3-element sort network over records keyed by the (signed) dword at +8; tail-calls sub_140e98530.
#include "types/Struct_140e98530.h"

namespace {
// Struct_rec_key_id_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_rec_key_id_el {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}
extern "C" unsigned long long* G_QuickSortSliced_GArrayPagedLH_POD_GEdgeAA_TriangleType(char* self, unsigned long long firstIndex, unsigned long long endIndex, Struct_140e98530* comparator);

// The key compares are SIGNED (retail +0x93 / +0xdc / +0x120 `cmp [key b], key a; jge`): a vertex whose key has bit
// 31 set sorts FIRST, so the last index of a triple is the 0x40000000|style vertex that sub_140e97080 takes the
// mesh's fill style from. Compared unsigned, every textured / gradient mesh got style -1 and was not drawn.
static __forceinline int rec_key(char** base, unsigned id) {
    return ((Struct_rec_key_id_el*)(base[(unsigned long long)id >> 8]))[(unsigned char)id].unk08;
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140e9a970(Struct_140e98530* self /* src: GUESS (medium) */) {
    unsigned long long unkB8 = self->triangleCount;
    unsigned index = 0;
    if (unkB8) {
        unsigned long long triangleIndex = 0;
        do {
            char** unk18 = (char**)self->vertexPages;
            unsigned long long wordIndex = 3ULL * (unsigned char)triangleIndex;
            char** pp = (char**)self->unkD0;
            unsigned* trianglePage = (unsigned*)pp[triangleIndex >> 8];
            unsigned firstVert = trianglePage[wordIndex];
            unsigned secondVertex = trianglePage[wordIndex + 1];
            if (rec_key(unk18, secondVertex) < rec_key(unk18, firstVert)) {
                trianglePage[wordIndex + 1] = firstVert;
                trianglePage[wordIndex] = secondVertex;
                firstVert = secondVertex;
                secondVertex = trianglePage[wordIndex + 1];
                unk18 = (char**)self->vertexPages;
            }
            unsigned thirdVertex = trianglePage[wordIndex + 2];
            if (rec_key(unk18, thirdVertex) < rec_key(unk18, secondVertex)) {
                trianglePage[wordIndex + 2] = secondVertex;
                secondVertex = thirdVertex;
                trianglePage[wordIndex + 1] = thirdVertex;
                firstVert = trianglePage[wordIndex];
                unk18 = (char**)self->vertexPages;
            }
            if (rec_key(unk18, secondVertex) < rec_key(unk18, firstVert)) {
                trianglePage[wordIndex + 1] = firstVert;
                trianglePage[wordIndex] = secondVertex;
            }
            unkB8 = self->triangleCount;
            triangleIndex = ++index;
        } while (index < unkB8);
    }
    return G_QuickSortSliced_GArrayPagedLH_POD_GEdgeAA_TriangleType((char*)&self->triangleCount, 0, unkB8, self);
}
