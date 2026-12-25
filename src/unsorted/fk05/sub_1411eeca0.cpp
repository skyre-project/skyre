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
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1411eeca0_tri) == 0x18, "Struct_1411eeca0_tri layout");
}

extern "C" bool EditorNavMeshBounds_CheckEdgeAgainstTriangle(void* self, const void* p1, const void* p2, const void* tri);  // 1411eee20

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

extern "C" bool sub_1411eeca0(TriOwner* self, Opaque_1411eeca0_a2* a2, Opaque_1411eeca0_a3* a3, Opaque_1411eeca0_a4* a4, OwnerList* a5) {
    for (uint32_t i = 0; i < self->count; ++i) {
        Struct_1411eeca0_tri* tri = (Struct_1411eeca0_tri*)self->tris[i];
        int m2 = (tri->unk00 == a2 || tri->unk08 == a2 || tri->unk10 == a2) ? 1 : 0;
        int m3 = (tri->unk00 == a3 || tri->unk08 == a3 || tri->unk10 == a3) ? 1 : 0;
        int m4 = (tri->unk00 == a4 || tri->unk08 == a4 || tri->unk10 == a4) ? 1 : 0;
        if (m3 + m4 + m2 == 3)
            return false;
        if ((m2 != 1 || m4 != m2) && !EditorNavMeshBounds_CheckEdgeAgainstTriangle(self, a2, a4, tri))
            return false;
    }

    for (uint32_t j = 0; j < a5->size; ++j) {
        if (a5->data[j]) {
            for (uint32_t k = 0; k < a5->data[j]->count; ++k) {
                if (!EditorNavMeshBounds_CheckEdgeAgainstTriangle(self, a2, a4, a5->data[j]->tris[k]))
                    return false;
            }
        }
    }

    return true;
}
