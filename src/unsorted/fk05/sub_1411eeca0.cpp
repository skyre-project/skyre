// name: EditorNavMeshBounds::CanMakeTriangle  // src: FO4_PDB (order: between 1411ece40 and 1411f01d0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 378, here 377)
// Validates a candidate triangle (a2, a3, a4) against existing triangles in this and neighbor list a5.
#include <stdint.h>

// Opaque_1411eeca0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411eeca0_a2;

// Opaque_1411eeca0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411eeca0_a3;

// Opaque_1411eeca0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411eeca0_a4;

namespace {
// Struct_1411eeca0_tri: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411eeca0_tri {
    void* firstVertex;                        // 00  src: GUESS (medium)
    void* secondVertex;                        // 08  src: GUESS (medium)
    void* thirdVertex;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411eeca0_tri) == 0x18, "Struct_1411eeca0_tri layout");
}

extern "C" bool EditorNavMeshBounds_CheckEdgeAgainstTriangle(void* self, const void* begin, const void* end, const void* tri);  // 1411eee20

namespace {

struct TriOwner {
    char pad00[0x28];
    void*** tris;
    char pad30[0x8];
    uint32_t count;
};

struct OwnerList {
    char pad00[0x8];
    TriOwner** data;
    char pad10[0x8];
    uint32_t size;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_1411eeca0(TriOwner* self, Opaque_1411eeca0_a2* vertexA /* src: GUESS (low) */, Opaque_1411eeca0_a3* vertexB /* src: GUESS (low) */, Opaque_1411eeca0_a4* vertexC /* src: GUESS (low) */, OwnerList* owners /* src: GUESS (low) */) {
    for (uint32_t i = 0; i < self->count; ++i) {
        Struct_1411eeca0_tri* tri = (Struct_1411eeca0_tri*)self->tris[i];
        int matchesA = (tri->firstVertex == vertexA || tri->secondVertex == vertexA || tri->thirdVertex == vertexA) ? 1 : 0;
        int matchesB = (tri->firstVertex == vertexB || tri->secondVertex == vertexB || tri->thirdVertex == vertexB) ? 1 : 0;
        int matchesC = (tri->firstVertex == vertexC || tri->secondVertex == vertexC || tri->thirdVertex == vertexC) ? 1 : 0;
        if (matchesB + matchesC + matchesA == 3)
            return false;
        if ((matchesA != 1 || matchesC != matchesA) && !EditorNavMeshBounds_CheckEdgeAgainstTriangle(self, vertexA, vertexC, tri))
            return false;
    }

    for (uint32_t j = 0; j < owners->size; ++j) {
        if (owners->data[j]) {
            for (uint32_t k = 0; k < owners->data[j]->count; ++k) {
                if (!EditorNavMeshBounds_CheckEdgeAgainstTriangle(self, vertexA, vertexC, owners->data[j]->tris[k]))
                    return false;
            }
        }
    }

    return true;
}
