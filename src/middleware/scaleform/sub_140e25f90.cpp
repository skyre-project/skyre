// name: GFxSwfPathData::PathsIterator::AddForTessellation  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.713, 1 matched callees agree; declared void GFxSwfPathData::PathsIterator::AddForTessellation(GCompoundShape *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e25f90: normalise emitter state, run helpers, drain record queue into a2 buffer.
#include "types/GFxSwfPathData__PathsIterator.h"
#include "types/GCompoundShape.h"
#include "types/GCompoundShape__SPath.h"
#include <intrin.h>

namespace {
// Struct_140e25f90_vertexPage_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e25f90_vertexPage_el {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e25f90_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e25f90_self {
    unsigned char _pad_0[0x34];
    unsigned char edgeRecord;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e25f90_self) == 0x35, "Struct_140e25f90_self layout");
}

namespace {
struct Ctx27 {
    char* self;
    int tag;
};
struct Rec {
    float v[3];
    float w;
    unsigned char flag;
};
}

extern "C" long long GCompoundShape_BeginPath_629a0(long long shape, int lStyle, int rStyle, int lineStyle, float startX, float startY);  // 140e629a0
extern "C" unsigned long long GArrayPagedBase_allocatePage_2bf20(void* a1, unsigned long long idx);  // 140e2bf20
extern "C" void GFxSwfPathData_PathsIterator_ReadNext(void*);  // 140e2a5f0
extern "C" void GFxSwfPathData_PathsIterator_EdgesIterator_GetEdge(void*, void*, int);  // 140e27e20
extern "C" void GCompoundShape_AddCurve(void*, float, float, float, float);  // 140e62780

extern "C" long long sub_140e25f90(GFxSwfPathData__PathsIterator* self, GCompoundShape* compoundShape) {
    Ctx27 ctx;
    Rec out;
    char record = self->Record;
    ctx.self = (char*)self;
    ctx.tag = 0;
    if (record >= 0 && record != 1) {
        do
            GFxSwfPathData_PathsIterator_ReadNext(self);
        while ((unsigned char)(char)self->Record == 3);
    }
    float moveX = self->MoveX;
    float moveY = self->MoveY;
    if ((signed char)self->PathFlags < 0) {
        float sfactor = self->Sfactor;
        moveX = moveX * sfactor;
        moveY = moveY * sfactor;
    }
    GCompoundShape_BeginPath_629a0((long long)compoundShape, self->Fill0 - 1, (self->Fill1) - 1, (self->Line) - 1, moveX, moveY);
    long long result;
    for (;;) {
        result = (long long)ctx.self;
        unsigned char c = ((Struct_140e25f90_self*)ctx.self)->edgeRecord;
        if (c == 1 || (signed char)c >= 0)
            break;
        GFxSwfPathData_PathsIterator_EdgesIterator_GetEdge(&ctx, &out, 0);
        if (out.flag) {
            GCompoundShape_AddCurve(compoundShape, out.v[0], out.v[1], out.v[2], out.w);
        } else {
            unsigned long long vertices = compoundShape->Vertices;
            unsigned long long pageIndex = vertices >> 8;
            if (pageIndex >= compoundShape->Vertices_NumPages) {
                GArrayPagedBase_allocatePage_2bf20(&compoundShape->Vertices, pageIndex);
                vertices = compoundShape->Vertices;
            }
            float pointY = out.w;
            unsigned long long savedVertices = (unsigned char)vertices;
            char* vertexPage = (char*)((unsigned long long*)compoundShape->Vertices_Pages)[pageIndex];
            ((Struct_140e25f90_vertexPage_el*)vertexPage)[savedVertices].x = out.v[2];
            ((Struct_140e25f90_vertexPage_el*)vertexPage)[savedVertices].y = pointY;
            ++compoundShape->Vertices;
            ++*(int*)&compoundShape->CurrPath->NumVertices;
        }
    }
    return result;
}
