// name: hkgpMesh::removeOrphanVertices  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; hkgpMesh::removeOrphanVertices: numbers the vertices, marks the used ones by the triangles and removes the others; simplify calls it after it took triangles away)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141145c00_nx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141145c00_nx {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_141145c00_nx) == 0x10, "Struct_141145c00_nx layout");
}

namespace {
// Struct_141145c00_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141145c00_p {
    unsigned char _pad_0[0xE10];
    char* unkE10;  // E10
};
static_assert(sizeof(Struct_141145c00_p) == 0xE18, "Struct_141145c00_p layout");
}

namespace {
// Struct_141145c00_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141145c00_r {
    unsigned char _pad_0[0xE08];
    char* unkE08;  // E08
};
static_assert(sizeof(Struct_141145c00_r) == 0xE10, "Struct_141145c00_r layout");
}

namespace {
// Struct_141145c00_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141145c00_v1 {
    char* unk00;  // 00
    unsigned char _pad_8[0x38];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141145c00_v1) == 0x48, "Struct_141145c00_v1 layout");
}

namespace {
// Struct_141145c00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141145c00_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0xC];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_141145c00_a1) == 0x38, "Struct_141145c00_a1 layout");
}

namespace {
// Struct_141145c00_j_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141145c00_j::unk10; class not known)
struct Struct_141145c00_j_unk10 {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
};
static_assert(sizeof(Struct_141145c00_j_unk10) == 0x44, "Struct_141145c00_j_unk10 layout");
}

namespace {
// Struct_141145c00_j_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141145c00_j::unk18; class not known)
struct Struct_141145c00_j_unk18 {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
};
static_assert(sizeof(Struct_141145c00_j_unk18) == 0x44, "Struct_141145c00_j_unk18 layout");
}

namespace {
// Struct_141145c00_j_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141145c00_j::unk20; class not known)
struct Struct_141145c00_j_unk20 {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
};
static_assert(sizeof(Struct_141145c00_j_unk20) == 0x44, "Struct_141145c00_j_unk20 layout");
}

namespace {
// Struct_141145c00_j: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141145c00_j {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_141145c00_j_unk10* unk10;    // 10
    Struct_141145c00_j_unk18* unk18;    // 18
    Struct_141145c00_j_unk20* unk20;    // 20
};
static_assert(sizeof(Struct_141145c00_j) == 0x28, "Struct_141145c00_j layout");
}

namespace {
// Struct_141145c00_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141145c00_node {
    void* nodeCursor;                        // 00  src: GUESS (low)
    void* unk08;                        // 08
    unsigned char _pad_10[0x30];
    float unk40;  // 40
    unsigned char _pad_44[0x1C];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_141145c00_node) == 0x68, "Struct_141145c00_node layout");
}

namespace {
// Struct_141145c00_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141145c00_obj {
    unsigned char _pad_0[0xE08];
    void* unkE08;                       // E08
    void* unkE10;                       // E10
    int unkE18;                         // E18
    unsigned char _pad_E1C[0x4];
};
static_assert(sizeof(Struct_141145c00_obj) == 0xE20, "Struct_141145c00_obj layout");
}
extern "C" void hkgpMesh_invalidateConvexHull(void* self);  // 141143b40
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_141145c00(Struct_141145c00_a1* mesh /* src: GUESS (medium) */) {
    Struct_141145c00_v1* vertRec = (Struct_141145c00_v1*)mesh->unk18;
    unsigned int i = 0;
    for (; vertRec; vertRec = (Struct_141145c00_v1*)vertRec->unk00)
        vertRec->unk40 = i;
    Struct_141145c00_j* j = (Struct_141145c00_j*)mesh->unk30;
    while (j) {
        j->unk10->unk40 = 0x3F800000;
        j->unk18->unk40 = 0x3F800000;
        j->unk20->unk40 = 0x3F800000;
        j = (Struct_141145c00_j*)j->next;
    }
    char* nodeCursor = (char*)mesh->unk18;
    if (nodeCursor) {
        do {
            Struct_141145c00_node* node = (Struct_141145c00_node*)nodeCursor;
            nodeCursor = (char*)node->nodeCursor;
            if (node->unk40 == 0.0f) {
                Struct_141145c00_nx* nx = (Struct_141145c00_nx*)node->nodeCursor;
                char* pv = (char*)node->unk08;
                if (nx)
                    nx->unk08 = pv;
                if (pv)
                    *(char**)pv = (char*)nx;
                else
                    mesh->unk18 = nx;
                --mesh->unk20;
                Struct_141145c00_obj* obj = (Struct_141145c00_obj*)node->unk60;
                if (--obj->unkE18 == 0) {
                    Struct_141145c00_p* p = (Struct_141145c00_p*)obj->unkE08;
                    char* q = (char*)obj->unkE10;
                    if (p)
                        p->unkE10 = q;
                    else
                        mesh->unk10 = q;
                    Struct_141145c00_r* r = (Struct_141145c00_r*)obj->unkE10;
                    if (r)
                        r->unkE08 = (char*)obj->unkE08;
                    ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockFree(obj, 0xE20);
                }
                ++i;
            }
        } while (nodeCursor);
        if (i)
            hkgpMesh_invalidateConvexHull(mesh);
    }
    return i;
}
