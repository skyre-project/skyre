// name: hkgpMesh::removeOrphanVertices  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; hkgpMesh::removeOrphanVertices: numbers the vertices, marks the used ones by the triangles and removes the others; simplify calls it after it took triangles away)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141145c00_nx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141145c00_nx {
    unsigned char _pad_0[0x8];
    char* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141145c00_nx) == 0x10, "Struct_141145c00_nx layout");
}

namespace {
// Struct_141145c00_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141145c00_p {
    unsigned char _pad_0[0xE10];
    char* next;  // E10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141145c00_p) == 0xE18, "Struct_141145c00_p layout");
}

namespace {
// Struct_141145c00_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141145c00_r {
    unsigned char _pad_0[0xE08];
    char* prev;  // E08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141145c00_r) == 0xE10, "Struct_141145c00_r layout");
}

namespace {
// Struct_141145c00_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141145c00_v1 {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    unsigned int usedMark;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141145c00_v1) == 0x48, "Struct_141145c00_v1 layout");
}

namespace {
// Struct_141145c00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141145c00_a1 {
    unsigned char _pad_0[0x10];
    void* vertexPages;                        // 10  src: GUESS (medium)
    void* vertices;                        // 18  src: GUESS (medium)
    int vertexCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    void* triangles;  // 30  src: GUESS (medium)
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
    Struct_141145c00_j_unk10* vertexA;    // 10  src: GUESS (medium)
    Struct_141145c00_j_unk18* vertexB;    // 18  src: GUESS (medium)
    Struct_141145c00_j_unk20* vertexC;    // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141145c00_j) == 0x28, "Struct_141145c00_j layout");
}

namespace {
// Struct_141145c00_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141145c00_node {
    void* nodeCursor;                        // 00  src: GUESS (low)
    void* prev;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x30];
    float usedMark;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x1C];
    void* page;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141145c00_node) == 0x68, "Struct_141145c00_node layout");
}

namespace {
// Struct_141145c00_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141145c00_obj {
    unsigned char _pad_0[0xE08];
    void* prev;                       // E08  src: GUESS (medium)
    void* next;                       // E10  src: GUESS (medium)
    int usedCount;                         // E18  src: GUESS (medium)
    unsigned char _pad_E1C[0x4];
};
static_assert(sizeof(Struct_141145c00_obj) == 0xE20, "Struct_141145c00_obj layout");
}
extern "C" void hkgpMesh_invalidateConvexHull(void* self);  // 141143b40
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_141145c00(Struct_141145c00_a1* mesh /* src: GUESS (medium) */) {
    Struct_141145c00_v1* vertRec = (Struct_141145c00_v1*)mesh->vertices;
    unsigned int i = 0;
    for (; vertRec; vertRec = (Struct_141145c00_v1*)vertRec->next)
        vertRec->usedMark = i;
    Struct_141145c00_j* j = (Struct_141145c00_j*)mesh->triangles;
    while (j) {
        j->vertexA->unk40 = 0x3F800000;
        j->vertexB->unk40 = 0x3F800000;
        j->vertexC->unk40 = 0x3F800000;
        j = (Struct_141145c00_j*)j->next;
    }
    char* nodeCursor = (char*)mesh->vertices;
    if (nodeCursor) {
        do {
            Struct_141145c00_node* node = (Struct_141145c00_node*)nodeCursor;
            nodeCursor = (char*)node->nodeCursor;
            if (node->usedMark == 0.0f) {
                Struct_141145c00_nx* nx = (Struct_141145c00_nx*)node->nodeCursor;
                char* pv = (char*)node->prev;
                if (nx)
                    nx->prev = pv;
                if (pv)
                    *(char**)pv = (char*)nx;
                else
                    mesh->vertices = nx;
                --mesh->vertexCount;
                Struct_141145c00_obj* obj = (Struct_141145c00_obj*)node->page;
                if (--obj->usedCount == 0) {
                    Struct_141145c00_p* p = (Struct_141145c00_p*)obj->prev;
                    char* q = (char*)obj->next;
                    if (p)
                        p->next = q;
                    else
                        mesh->vertexPages = q;
                    Struct_141145c00_r* r = (Struct_141145c00_r*)obj->next;
                    if (r)
                        r->prev = (char*)obj->prev;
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
