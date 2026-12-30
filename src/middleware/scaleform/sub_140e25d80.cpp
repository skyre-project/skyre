// name: GFxPathData::PathsIterator::AddForTessellation  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.800, 2 matched callees agree; declared void GFxPathData::PathsIterator::AddForTessellation(GCompoundShape *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e25d80: decode packed record from a1 into a2 buffer, advance cursor, return 16-bit size.
#include "types/GFxPathData__PathsIterator.h"
#include "types/GCompoundShape.h"
#include "types/GCompoundShape__SPath.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140e25d80_row_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e25d80_row_el {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e25d80_v22: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e25d80_v22 {
    unsigned long long nextPage;           // 00  src: GUESS (low)
    int usedSize;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e25d80_v22) == 0x10, "Struct_140e25d80_v22 layout");
}

namespace {
// Struct_140e25d80_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e25d80_v4 {
    char pathFlags;                         // 00  src: GUESS (medium)
    char leftStyle;                         // 01  src: GUESS (medium)
    char rightStyle;                         // 02  src: GUESS (medium)
    char lineStyle;                         // 03  src: GUESS (medium)
    unsigned char wideStyles[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e25d80_v4) == 0x8, "Struct_140e25d80_v4 layout");
}

extern "C" void GFxPathData_EdgesIterator_ctor(void* out, GFxPathData__PathsIterator* pathDataPathsIterator);  // 140e24520
extern "C" void GFxPathData_PathsIterator_EdgesIterator_GetEdge(void* out, void* sub, int zero);  // 140e27bd0
extern "C" void GCompoundShape_AddCurve(void* self, float x, float y, float z, float w);  // 140e62780
extern "C" void GArrayPagedBase_allocatePage_2bf20(void* a2p1, unsigned long long idx);  // 140e2bf20
extern "C" void GCompoundShape_BeginPath_629a0(void* shape, int x, int y, int z, float fx, float fy);  // 140e629a0

namespace {
struct Cur {
    char d[8];
    unsigned lo;
    unsigned hi;
    int a;
    int b;
    char pad[8];
    unsigned long long p;
    unsigned long long q;
    float s;
};
struct Sub {
    float f[3];
    float g;
    unsigned char ok;
};
}

extern "C" short sub_140e25d80(GFxPathData__PathsIterator* self, GCompoundShape* compoundShape) {
    Cur c;
    Sub s;
    GFxPathData_EdgesIterator_ctor(&c, self);
    Struct_140e25d80_v4* curPathsPtr = (Struct_140e25d80_v4*)self->CurPathsPtr;
    unsigned char unk00 = curPathsPtr->pathFlags;
    int unk01, unk02, unk03;
    if ((unk00 & 1) != 0 || (unk00 & 6) == 2) {
        unk01 = (unsigned char)curPathsPtr->leftStyle;
        unk02 = (unsigned char)curPathsPtr->rightStyle;
        unk03 = (unsigned char)curPathsPtr->lineStyle;
    } else if ((unk00 & 7) != 0) {
        if ((unk00 & 6) == 4) {
            unsigned short* wordPosition = (unsigned short*)((unsigned long long)&curPathsPtr->rightStyle & 0xFFFFFFFFFFFFFFFEULL);
            unk01 = wordPosition[0];
            unk02 = wordPosition[1];
            unk03 = wordPosition[2];
        } else {
            int* longPosition = (int*)((unsigned long long)&curPathsPtr->wideStyles & 0xFFFFFFFFFFFFFFFCULL);
            unk01 = longPosition[0];
            unk02 = longPosition[1];
            unk03 = longPosition[2];
        }
    } else {
        int emptyMarker = *(int*)&self;
        unk03 = emptyMarker;
        unk02 = emptyMarker;
        unk01 = emptyMarker;
    }
    GCompoundShape_BeginPath_629a0(compoundShape, unk01 - 1, unk02 - 1, unk03 - 1, (float)c.a * c.s, (float)c.b * c.s);
    while (c.lo < c.hi) {
        GFxPathData_PathsIterator_EdgesIterator_GetEdge(&c, &s, 0);
        if (s.ok) {
            GCompoundShape_AddCurve(compoundShape, s.f[0], s.f[1], s.f[2], s.g);
        } else {
            unsigned long long vertices = compoundShape->Vertices;
            unsigned long long pageIndex = vertices >> 8;
            if (pageIndex >= compoundShape->Vertices_NumPages) {
                GArrayPagedBase_allocatePage_2bf20(&compoundShape->Vertices, compoundShape->Vertices >> 8);
                vertices = compoundShape->Vertices;
            }
            float g = s.g;
            unsigned long long savedVertices = (unsigned char)vertices;
            char* row = (char*)((unsigned long long*)compoundShape->Vertices_Pages)[pageIndex];
            ((Struct_140e25d80_row_el*)row)[savedVertices].x = s.f[2];
            ((Struct_140e25d80_row_el*)row)[savedVertices].y = g;
            ++compoundShape->Vertices;
            ++*(int*)&compoundShape->CurrPath->NumVertices;
        }
    }
    unsigned long long nextPath = c.q;
    unsigned long long paths = self->Paths;
    if (c.p)
        nextPath = c.p;
    unsigned long long unk20 = self->Paths_PathsPageOffset;
    ++self->CurIndex;
    Struct_140e25d80_v22* pathPage = (Struct_140e25d80_v22*)(paths - unk20);
    *(unsigned long long*)&self->CurPathsPtr = nextPath;
    long long unk08 = pathPage->usedSize;
    if ((long long)(nextPath - (unsigned long long)pathPage - 0xC) >= unk08) {
        unsigned long long nextPage = pathPage->nextPage;
        unk08 = nextPage + 0xC;
        if (!nextPage)
            unk08 = 0;
        *(unsigned long long*)&self->CurPathsPtr = unk08;
        if (nextPage) {
            self->Paths = unk08;
            self->Paths_PathsPageOffset = unk08 - nextPage;
        }
    }
    return unk08;
}
