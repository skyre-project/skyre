// name: GTessellator::connectIntersection  // src: GUESS (confidence: low) (adds an intersection vertex and a 16-byte record to the paged arrays; sweepScanbeam calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Appends a 28-byte record and a 16-byte record to two chunked vectors on self; bumps a counter on a2's target.
#include "types/GTessellator__ScanChainType.h"
#include "types/GTessellator.h"
#include <intrin.h>

namespace {
// Struct_140e8e650_a3_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e8e650_a3_b {
    unsigned char _pad_0[0x20];
    unsigned int unk20;  // 20
};
}

namespace {
// Struct_140e8e650_chunks_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e8e650_chunks_el_2 {
    unsigned char unk00[0x1C];  // 00
};
}

namespace {
// Struct_140e8e650_o_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e8e650_o_el {
    unsigned char unk00[0x1C];  // 00
};
}

namespace {
// Struct_140e8e650_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e8e650_a3 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140e8e650_a3) == 0x14, "Struct_140e8e650_a3 layout");
}

namespace {
// Struct_140e8e650_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e8e650_unk18 {
    unsigned char _pad_0[0x14];
    unsigned int edgeCount;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8e650_unk18) == 0x18, "Struct_140e8e650_unk18 layout");
}

namespace {
// Struct_140e8e650_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8e650_a2 {
    unsigned char _pad_0[0x8];
    void* monotone;                        // 08  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140e8e650_a2) == 0x18, "Struct_140e8e650_a2 layout");
}

namespace {
// Struct_140e8e650_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8e650_elem {
    unsigned char _pad_0[0x10];
    unsigned long long firstEnd;           // 10  src: GUESS (low)
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e8e650_elem) == 0x20, "Struct_140e8e650_elem layout");
}

namespace {
// Struct_140e8e650_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8e650_v5 {
    unsigned char _pad_0[0x14];
    unsigned int style;                 // 14  src: GUESS (medium)
    void* baseLine;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8e650_v5) == 0x20, "Struct_140e8e650_v5 layout");
}

extern "C" void GArrayPagedBase_allocatePage_8ec80(void* v, unsigned long long idx);  // 140e8ec80
extern "C" void GArrayPagedBase_allocatePage_8f180(void* v, unsigned long long idx);  // 140e8f180

namespace {
struct Vec {
    unsigned long long count;
    unsigned long long cap;
    unsigned long long pad;
    void** chunks;
};
}

extern "C" void sub_140e8e650(GTessellator* tessellator, Struct_140e8e650_a2* object /* src: GUESS (low) */, GTessellator__ScanChainType* below /* src: GUESS (low) */, float intersectionY /* src: GUESS (medium) */) {
    if (!object)
        return;
    Struct_140e8e650_v5* unk08 = (Struct_140e8e650_v5*)object->monotone;
    if (!unk08)
        return;
    if (!*(unsigned char*)(unk08->style + (unsigned long long)tessellator->VisibleStyles))
        return;
    if (!unk08->baseLine) {
        Vec* V1 = (Vec*)&tessellator->BaseLines;
        union {
            __m128i x;
            unsigned int d[4];
        } newVertex;
        *(float*)&newVertex.d[0] = intersectionY;
        newVertex.d[1] = ((Struct_140e8e650_a3_b*)(*(char**)below))->unk20;
        newVertex.d[2] = object->unk10;
        newVertex.d[3] = 0xFFFFFFFFu;
        unsigned long long unk258 = *(uint32_t*)&tessellator->PendingEnds;
        unsigned long long pageIndex = V1->count >> 4;
        if (pageIndex >= V1->cap)
            GArrayPagedBase_allocatePage_8ec80(V1, pageIndex);
        unsigned long long cnt = V1->count;
        Struct_140e8e650_elem* elem = (Struct_140e8e650_elem*)&((Struct_140e8e650_chunks_el_2*)V1->chunks[pageIndex])[(cnt & 0xF)];
        *(__m128i*)elem = newVertex.x;
        elem->firstEnd = unk258;
        elem->unk18 = 0xFFFFFFFFu;
        unsigned long long o = V1->count++;
        unk08->baseLine = (char*)&((Struct_140e8e650_o_el*)(V1->chunks[o >> 4]))[(o & 0xF)];
    }
    Vec* V2 = (Vec*)&*(uint32_t*)&tessellator->PendingEnds;
    union {
        __m128i x;
        unsigned int d[4];
    } w;
    w.d[0] = ((Struct_140e8e650_a3*)below)->unk10;
    *(unsigned long long*)&w.d[2] = (unsigned long long)(void*)below->monotone;
    unsigned long long edgePageIndex = V2->count >> 4;
    if (edgePageIndex >= V2->cap)
        GArrayPagedBase_allocatePage_8f180(V2, edgePageIndex);
    unsigned long long c2 = V2->count;
    ((__m128i*)V2->chunks[edgePageIndex])[(c2 & 0xF)] = w.x;
    V2->count++;
    ++((Struct_140e8e650_unk18*)unk08->baseLine)->edgeCount;
}
