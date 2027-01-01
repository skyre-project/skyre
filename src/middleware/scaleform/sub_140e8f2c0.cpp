// name: GTessellator::buildEdgeList  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.693; declared void GTessellator::buildEdgeList(unsigned int,unsigned int,int,unsigned int,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e8f2c0: append a3 interpolation records (24B) and one 64B record to chunked vectors at a1+0x98 / a1+0xB8.
#include "types/Struct_140e8ed20.h"
#include "types/GTessellator.h"
#include "array_element.h"

namespace {
// Struct_140e8f2c0_p19_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e8f2c0_p19_el {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e8f2c0_p18_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e8f2c0_p18_el {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e8f2c0_edgePage: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e8f2c0_edgePage {
    unsigned char segment[0x10];          // 00  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e8f2c0_lastEdgeIndex_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e8f2c0_lastEdgeIndex_el {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}
extern "C" void GArrayPagedBase_allocatePage_8ed20(void* vec, unsigned long long idx);  // 140e8ed20
extern "C" void GArrayPagedBase_allocatePage_8ef00(void* vec, unsigned long long idx);  // 140e8ef00

namespace {
struct Rec24 {
    unsigned a;
    unsigned b;
    float s;
    unsigned long long z;
};
struct Elem64 {
    char* p;
    unsigned long long z0;
    unsigned z1;
    unsigned a4;
    unsigned a5;
    unsigned a6;
    unsigned long long z2;
    unsigned long long z3;
    unsigned z4;
    unsigned m1;
    unsigned z5;
    unsigned z6;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e8f2c0(GTessellator* self, unsigned start, unsigned numEdges, int step, unsigned leftStyle, unsigned rightStyle) {
    Struct_140e8ed20* unk98 = (Struct_140e8ed20*)&self->Edges;
    unsigned edgeBase = self->Edges;
    unsigned firstEdgeIndex = edgeBase;
    unsigned index = 0;
    if (numEdges) {
        do {
            char** t = (char**)self->Vertices_Pages;
            unsigned old = start;
            Rec24 r;
            r.a = start;
            start += step;
            r.b = start;
            char* startPage = t[(unsigned long long)old >> 10];
            char* endPage = t[(unsigned long long)start >> 10];
            float fx = ARRAY_ELEMENT(Struct_140e8f2c0_p19_el, endPage, (start & 0x3ff))->x;
            float fy = ARRAY_ELEMENT(Struct_140e8f2c0_p19_el, endPage, (start & 0x3ff))->y;
            float ax = ARRAY_ELEMENT(Struct_140e8f2c0_p18_el, startPage, (old & 0x3ff))->x;
            float ay = ARRAY_ELEMENT(Struct_140e8f2c0_p18_el, startPage, (old & 0x3ff))->y;
            float dy = fy - ay;
            unsigned long long unk00 = unk98->count;
            unsigned long long pageIndex = unk00 >> 10;
            r.s = (fx - ax) / dy;
            if (pageIndex >= unk98->unk08) {
                GArrayPagedBase_allocatePage_8ed20(unk98, pageIndex);
                unk00 = unk98->count;
            }
            unsigned long long wordOffset = 3 * (unk00 & 0x3ff);
            char* edgePage = ((char**)unk98->pages)[pageIndex];
            *(Rec24*)&((Struct_140e8f2c0_edgePage*)(&((unsigned long long*)edgePage)[wordOffset]))->segment[0] = r;
            ((Struct_140e8f2c0_edgePage*)(&((unsigned long long*)edgePage)[wordOffset]))->next = 0;
            unsigned long long lastEdgeIndex = (unk98->count)++;
            if (index) {
                char** ch = (char**)(*(int64_t*)&self->Edges_Pages);
                ARRAY_ELEMENT(Struct_140e8f2c0_lastEdgeIndex_el, (ch[(lastEdgeIndex - 1) >> 10]), ((unsigned)(lastEdgeIndex - 1) & 0x3ff))->next =
                    (unsigned long long)(ch[lastEdgeIndex >> 10] + 0x18 * (lastEdgeIndex & 0x3ff));
            }
            ++index;
        } while (index < numEdges);
        edgeBase = firstEdgeIndex;
    }
    unsigned long long* unkB8 = &self->MonoChains;
    unsigned long long chainCount = (long long)self->MonoChains;
    unsigned long long chainPage = chainCount >> 6;
    char* firstEdge = ((char**)(*(int64_t*)&self->Edges_Pages))[(unsigned long long)edgeBase >> 10] + 0x18 * (unsigned long long)(edgeBase & 0x3ff);
    Elem64 e;
    e.p = firstEdge;
    e.z0 = 0;
    e.z1 = 0;
    e.a4 = step;
    e.a5 = leftStyle;
    e.a6 = rightStyle;
    e.z2 = 0;
    e.z3 = 0;
    e.z4 = 0;
    e.m1 = 0xFFFFFFFFu;
    e.z5 = 0;
    e.z6 = 0;
    if (chainPage >= (long long)(*(int64_t*)&self->MonoChains_NumPages)) {
        GArrayPagedBase_allocatePage_8ef00(unkB8, chainPage);
        chainCount = *unkB8;
    }
    long long result = (long long)self->MonoChains_Pages;
    unsigned long long chainOffset = (chainCount & 0x3f) << 6;
    char* chainBlock = ((char**)result)[chainPage];
    *(Elem64*)(chainBlock + chainOffset) = e;
    ++*unkB8;
    return result;
}
