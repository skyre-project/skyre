// name: PathSearchContext::ValidateEdgeAndApplyCost  // src: GUESS (confidence: medium) (checks edge mesh and flag masks, rejects blocked edges, multiplies costOut by per-flag multipliers)
// Validates navmesh edge traversal and applies cost multipliers.
#include "types/BSNavmesh.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1404ea290_tris_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404ea290_tris_h {
    unsigned char _pad_0[0xC];
    unsigned char triangleFlags[0x8];  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_1404ea290_tris_hh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404ea290_tris_hh {
    unsigned char _pad_0[0x6];
    unsigned char edgeLinks[0x8];  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_1404ea290_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404ea290_base_el {
    unsigned char costFilter[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1404ea290_tris_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404ea290_tris_el {
    int flags;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_1404ea290_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ea290_data_el {
    unsigned char extraInfo[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1404ea290_data_el) == 0xC, "Struct_1404ea290_data_el layout");
}

namespace {
// Struct_1404ea290_extraInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ea290_extraInfo {
    unsigned char _pad_0[0x8];
    unsigned char canOpenDoors[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ea290_extraInfo) == 0x10, "Struct_1404ea290_extraInfo layout");
}

namespace {
// Struct_1404ea290_mesh: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ea290_mesh {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
    unsigned char _pad_30[0x10];
    void* unk40;  // 40
    unsigned char _pad_48[0x8];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1404ea290_mesh) == 0x58, "Struct_1404ea290_mesh layout");
}

namespace {
// Struct_1404ea290_edge_unk48: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404ea290_edge::unk48; class not known)
struct Struct_1404ea290_edge_unk48 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_1404ea290_edge_unk48) == 0x10, "Struct_1404ea290_edge_unk48 layout");
}

namespace {
// Struct_1404ea290_edge_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404ea290_edge::unk40; class not known)
struct Struct_1404ea290_edge_unk40 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_1404ea290_edge_unk40) == 0x10, "Struct_1404ea290_edge_unk40 layout");
}

namespace {
// Struct_1404ea290_edge: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ea290_edge {
    unsigned char _pad_0[0x18];
    void* mesh;                        // 18  src: GUESS (low)
    unsigned short triIndex;               // 20  src: GUESS (low)
    unsigned char _pad_22[0x6];
    int edgeSlot;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* targetMesh;                        // 30  src: GUESS (low)
    unsigned short targetTriangle;               // 38  src: GUESS (medium)
    unsigned char _pad_3A[0x6];
    Struct_1404ea290_edge_unk40* prevTriangle;  // 40  src: GUESS (medium)
    Struct_1404ea290_edge_unk48* nextTriangle;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ea290_edge) == 0x50, "Struct_1404ea290_edge layout");
}

namespace {
// Struct_1404ea290_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ea290_self {
    void* meshList;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x110];
    int filterCapacity;  // 118  src: GUESS (low)
    unsigned char _pad_11C[0x4];
    void* costFilters;  // 120  src: GUESS (medium)
    unsigned char _pad_128[0x38];
    unsigned int costFilterCount;  // 160  src: GUESS (medium)
    unsigned char _pad_164[0x4];
    unsigned int reqFlags;                // 168  src: GUESS (low)
    unsigned int excludedFlags;                // 16C  src: GUESS (medium)
    unsigned char _pad_170[0x8];
    unsigned long long doorAccess;  // 178  src: GUESS (low)
};
static_assert(sizeof(Struct_1404ea290_self) == 0x180, "Struct_1404ea290_self layout");
}

extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" unsigned char BSPathingLockDataUtils_CanActorOpenClosedDoorsOnNavmeshTriangle(char* self, unsigned short a2, unsigned long long* visitorRef, float* accum);  // 1411b8e30

namespace {
struct Array8 {
    void* pad0;
    unsigned long long* data;
    void* pad10;
    unsigned int size;
};
}

extern "C" char sub_1404ea290(Struct_1404ea290_self* self /* src: GUESS (medium) */, Struct_1404ea290_edge* edge /* src: GUESS (medium) */, float* costOut /* src: GUESS (medium) */) {
    unsigned int multIdx = 0;  // src: GUESS (low)
    char* targetMesh = (char*)edge->targetMesh;  // src: GUESS (medium)
    if ((char*)edge->mesh != targetMesh) {
        // Edge's second mesh must be present in the search's mesh list.
        unsigned long long meshKey = BSNavmesh_QNavmeshInfo(targetMesh);  // src: GUESS (medium)
        Array8* meshList = (Array8*)self->meshList;  // src: GUESS (medium)
        unsigned int foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned int searchIdx = 0;  // src: GUESS (medium)
        unsigned int listCount = meshList->size;  // src: GUESS (medium)
        if (listCount) {
            do {
                if (foundIdx != 0xFFFFFFFF)
                    break;
                if (meshList->data[searchIdx] == meshKey)
                    foundIdx = searchIdx;
                ++searchIdx;
            } while (searchIdx < listCount);
        }
        if (foundIdx == 0xFFFFFFFF)
            return 0;
    }

    unsigned int flagsNext = edge->nextTriangle->unk0C;  // src: GUESS (medium)
    unsigned int flagsPrev = edge->prevTriangle->unk0C;  // src: GUESS (medium)
    if ((flagsNext & self->excludedFlags) != 0)
        return 0;

    unsigned int reqFlags = self->reqFlags;  // src: GUESS (medium)
    if ((flagsNext & reqFlags) != reqFlags)
        return 0;

    unsigned int diffFlags = flagsPrev ^ flagsNext;  // src: GUESS (medium)
    if (self->costFilterCount > 0) {
        // Each entry: mask, multiplier-if-set, multiplier-if-clear, multiplier-if-changed.
        do {
            char* base = (char*)&self->costFilters;  // src: GUESS (low)
            if (self->filterCapacity >= 0)
                base = (char*)self->costFilters;
            float* entry = (float*)&((Struct_1404ea290_base_el*)base)[(unsigned long long)multIdx];  // src: GUESS (low)
            unsigned int mask = *(unsigned int*)entry;  // src: GUESS (low)
            if ((diffFlags & mask) != 0)
                *costOut = entry[3] * (*costOut);
            float mult = ((flagsNext & mask) != 0) ? entry[1] : entry[2];  // src: GUESS (low)
            ++multIdx;
            *costOut = mult * (*costOut);
        } while (multIdx < self->costFilterCount);
    }

    long long edgeSlot = edge->edgeSlot;  // src: GUESS (low)
    if ((unsigned int)edgeSlot <= 2) {
        BSNavmesh* mesh = (BSNavmesh*)edge->mesh;  // src: GUESS (medium)
        unsigned short triIdx = edge->triIndex;  // src: GUESS (medium)
        char* tris = (char*)mesh->triangles.data;  // src: GUESS (medium)
        int triFlags = ((Struct_1404ea290_tris_el*)((Struct_1404ea290_tris_h*)tris)->triangleFlags)[((unsigned long long)triIdx * 2)].flags;  // src: GUESS (low)
        if (_bittest((const long*)&triFlags, edgeSlot)) {
            // Blocked portal: reject unless its flag word is 0 or 2.
            unsigned short portalIdx = ((unsigned short*)((Struct_1404ea290_tris_hh*)tris)->edgeLinks)[(edgeSlot + (unsigned long long)triIdx * 8)];  // src: GUESS (low)
            if ((unsigned int)portalIdx < mesh->extraEdgeInfo.size) {
                unsigned int* portal = (unsigned int*)((Struct_1404ea290_data_el*)mesh->extraEdgeInfo.data)[(unsigned long long)portalIdx].extraInfo;  // src: GUESS (low)
                if (portal && (*portal & 0xFFFFFFFD) != 0)
                    return 0;
            }
        }
    }

    unsigned int flagsNext2 = edge->nextTriangle->unk0C;  // src: GUESS (low)
    Struct_1404ea290_extraInfo* extraInfo = (Struct_1404ea290_extraInfo*)&self->doorAccess;  // src: GUESS (medium)
    if (((flagsNext2 >> 12) & 1) != 0) {
        // Flag bit 12 requires the extra edge check to pass.
        if (*(char*)&extraInfo->canOpenDoors == 0)
            return 0;
        if (!BSPathingLockDataUtils_CanActorOpenClosedDoorsOnNavmeshTriangle((char*)edge->targetMesh, edge->targetTriangle, (unsigned long long*)extraInfo, costOut))
            return 0;
    }

    return 1;
}
