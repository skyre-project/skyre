// name: GTessellator::connectPendingToLeft  // src: GUESS (confidence: medium) (goes over the pending ends at a point and joins them with the chain on the left)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e8f500: GFx tessellator sweep structure -- walks the run record hanging off the node a2->+8 (+0x18: run
// descriptor with first/last key and count) over the key table a1+0x270 and, for each consecutive key pair,
// creates/links the 16-byte edge elements held in the paged vector a1+0x298 (pages a1+0x2b0, 1024 per page),
// tagging links with bit 30. Finally pops the run record from the 0x1C-byte pool (a1+0x238/0x250/0x258) when it
// is the last one. Returns the pool entry pointer, or the new pool count when the run was popped.
#include "types/GTessellator__ScanChainType.h"
#include "types/GTessellator.h"

namespace {
// Struct_ElemAt_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ElemAt_a0 {
    unsigned char _pad_0[0x270];
    char** unk270;  // 270
};
}

namespace {
// Struct_PushElem_pg_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PushElem_pg_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140e8f500_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e8f500_a1 {
    unsigned char _pad_0[0x238];
    unsigned long long trapezoidCount;  // 238  src: GUESS (low)
    unsigned char _pad_240[0x10];
    void* trapezoidPages;                       // 250  src: GUESS (low)
    unsigned long long vertexIndexCount;          // 258  src: GUESS (low)
    unsigned char _pad_260[0x10];
    unsigned char chainNodes[0x28];         // 270  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int count;                // 298  src: GUESS (low)
    unsigned char _pad_29C[0x14];
    unsigned char unk2B0[0x8];  // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e8f500_a1) == 0x2B8, "Struct_140e8f500_a1 layout");
}

namespace {
// Struct_140e8f500_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e8f500_p {
    unsigned char _pad_0[0x14];
    unsigned int style;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8f500_p) == 0x18, "Struct_140e8f500_p layout");
}

namespace {
// Struct_140e8f500_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8f500_a2 {
    unsigned char _pad_0[0x8];
    void* monotone;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8f500_a2) == 0x10, "Struct_140e8f500_a2 layout");
}

namespace {
// Struct_140e8f500_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8f500_ent {
    unsigned int vertex;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8f500_ent) == 0x10, "Struct_140e8f500_ent layout");
}

namespace {
// Struct_140e8f500_v30: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8f500_v30 {
    void* headNode;                        // 00  src: GUESS (medium)
    unsigned int lastIndex;                 // 08  src: GUESS (medium)
    unsigned int prevIndex;                 // 0C  src: GUESS (medium)
    unsigned int secondPrevIndex;                 // 10  src: GUESS (medium)
    unsigned int style;                 // 14  src: GUESS (low)
    void* pendingTrapezoid;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e8f500_v30) == 0x20, "Struct_140e8f500_v30 layout");
}

namespace {
// Struct_140e8f500_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8f500_v8 {
    unsigned char _pad_0[0x4];
    unsigned int style;                 // 04  src: GUESS (medium)
    unsigned int currentVertex;                 // 08  src: GUESS (low)
    unsigned int lastVertex;                 // 0C  src: GUESS (medium)
    unsigned int middleStart;                 // 10  src: GUESS (medium)
    int middleCount;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8f500_v8) == 0x18, "Struct_140e8f500_v8 layout");
}
extern "C" long long GArrayPagedBase_allocatePage_8efa0(char* container, unsigned long long page);  // 140e8efa0
extern "C" long long GTessellator_growMonotone(unsigned long long* self, unsigned long long* tessellatorMonotoneType, int vertex);  // 140e91320
extern "C" char* GTessellator_startMonotone_92f80(char* self, int style);  // 140e92f80

namespace {
struct Elem {
    unsigned a;
    unsigned b;
    unsigned long long p;
};

inline char* KeyAt(char* a1, unsigned i) {
    return (((Struct_ElemAt_a0*)a1)->unk270)[i >> 4] + 0x10 * (i & 0xF);
}

inline char* ElemAt(char* a1, unsigned long long i) {
    return (*(char***)&((GTessellator*)a1)->MonoVertices_Pages)[i >> 10] + 0x10 * (i & 0x3ff);
}

// appends e to the paged vector at a1+0x298 and returns the stored element
inline char* PushElem(char* a1, const Elem& e) {
    unsigned long long* vec = (unsigned long long*)&((GTessellator*)a1)->MonoVertices;
    unsigned long long n = vec[0];
    unsigned long long pg = n >> 10;
    if (pg >= vec[1]) {
        GArrayPagedBase_allocatePage_8efa0((char*)vec, pg);
        n = vec[0];
    }
    *(Elem*)&((Struct_PushElem_pg_el*)((*(char***)&((GTessellator*)a1)->MonoVertices_Pages)[pg]))[(n & 0x3ff)].unk00[0] = e;
    vec[0]++;
    return ElemAt(a1, vec[0] - 1);
}

inline void Link(char* a1, char* node, unsigned v) {
    GTessellator_growMonotone((unsigned long long*)a1, (unsigned long long*)node, v);
}
}  // namespace

extern "C" long long sub_140e8f500(Struct_140e8f500_a1* self, GTessellator__ScanChainType* chain /* src: GUESS (medium) */, unsigned int targetVertex /* src: GUESS (medium) */) {
    Struct_140e8f500_v30* n0 = (Struct_140e8f500_v30*)(void*)chain->monotone;
    Struct_140e8f500_v8* unk18 = (Struct_140e8f500_v8*)n0->pendingTrapezoid;
    unsigned int style = n0->style;
    n0->pendingTrapezoid = 0;
    unsigned int currentVertex = unk18->currentVertex;
    int unk14 = unk18->middleCount;
    unsigned int unk0C = unk18->lastVertex;
    unsigned int unk10 = unk18->middleStart;
    unsigned int nextVertex = *(unsigned int*)KeyAt((char*)self, unk10);
    unsigned int unk04 = unk18->style;
    char isFirst = 1;
    Struct_140e8f500_a2* monotone = 0;
    Elem e;
    Struct_140e8f500_v30* node;
    Struct_140e8f500_ent* ent;
    char* np;
    unsigned int cnt;

    for (;;) {
        if (currentVertex != nextVertex) {
            if (isFirst) {
                node = (Struct_140e8f500_v30*)(void*)chain->monotone;
                e.a = nextVertex;
                e.b = 0;
                e.p = 0;
                bool skip = false;
                if (node->headNode) {
                    ent = (Struct_140e8f500_ent*)ElemAt((char*)self, node->lastIndex);
                    if (ent->vertex == nextVertex) {
                        skip = true;
                    } else {
                        np = PushElem((char*)self, e);
                        ent->next = np;
                        node->secondPrevIndex = node->prevIndex;
                        node->prevIndex = node->lastIndex;
                        cnt = self->count;
                    }
                } else {
                    np = PushElem((char*)self, e);
                    node->headNode = np;
                    *(long long*)&node->prevIndex = -1;
                    cnt = self->count;
                }
                if (!skip) node->lastIndex = cnt - 1;
                node = (Struct_140e8f500_v30*)(void*)chain->monotone;
                if (targetVertex != 0xFFFFFFFFu) {
                    Link((char*)self, (char*)node, targetVertex | 0x40000000u);
                    Link((char*)self, (char*)node, targetVertex & 0xBFFFFFFFu);
                }
            } else {
                if (unk04 != style || !monotone->monotone) {
                    np = GTessellator_startMonotone_92f80((char*)self, style);
                    monotone->monotone = np;
                    if (currentVertex != 0xFFFFFFFFu) Link((char*)self, np, currentVertex | 0x40000000u);
                    if (nextVertex != 0xFFFFFFFFu) Link((char*)self, np, nextVertex & 0xBFFFFFFFu);
                }
                Struct_140e8f500_v30* unk08 = (Struct_140e8f500_v30*)monotone->monotone;
                if (unk14) {
                    if (targetVertex != 0xFFFFFFFFu) {
                        Link((char*)self, (char*)unk08, targetVertex | 0x40000000u);
                        Link((char*)self, (char*)unk08, targetVertex & 0xBFFFFFFFu);
                    }
                } else {
                    *(void**)&chain->monotone = unk08;
                    e.a = targetVertex | 0x40000000u;
                    e.b = 0;
                    e.p = 0;
                    if (!unk08->headNode) {
                        np = PushElem((char*)self, e);
                        unk08->headNode = np;
                        *(long long*)&unk08->prevIndex = -1;
                        unk08->lastIndex = self->count - 1;
                        break;
                    }
                    ent = (Struct_140e8f500_ent*)ElemAt((char*)self, unk08->lastIndex);
                    if (ent->vertex != (targetVertex | 0x40000000u)) {
                        np = PushElem((char*)self, e);
                        ent->next = np;
                        unk08->secondPrevIndex = unk08->prevIndex;
                        unk08->prevIndex = unk08->lastIndex;
                        unk08->lastIndex = self->count - 1;
                    }
                }
            }
        }
        isFirst = 0;
        if (!unk14) break;
        currentVertex = nextVertex;
        monotone = (Struct_140e8f500_a2*)KeyAt((char*)self, unk10);
        unsigned int nxt = unk10 + 1;
        unk10 = nxt;
        if (--unk14)
            nextVertex = *(unsigned int*)KeyAt((char*)self, nxt);
        else
            nextVertex = unk0C;
        Struct_140e8f500_p* p = (Struct_140e8f500_p*)monotone->monotone;
        unk04 = p ? p->style : 0;
    }

    unsigned long long n = self->trapezoidCount;
    char* result = ((char**)self->trapezoidPages)[(n - 1) >> 4] + 0x1c * ((n - 1) & 0xF);
    if ((char*)unk18 == result) {
        unsigned long long k = unk18->middleStart;
        if (k < self->vertexIndexCount) self->vertexIndexCount = k;
        unsigned long long r = self->trapezoidCount;
        if (r) {
            --r;
            self->trapezoidCount = r;
        }
        return r;
    }
    return (long long)result;
}
