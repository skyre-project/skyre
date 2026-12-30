// name: hkGskPolytope_InitTetrahedron  // src: GUESS (confidence: medium) (sets up the four faces of the first tetrahedron, their neighbours and planes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cc8d50: initialize initial 4-face simplex topology and plane equations
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140cc8d50_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc8d50_a1_2 {
    unsigned char _pad_0[0x20];
    unsigned char firstVertex[0x40];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondVertex[0x10A0];        // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char faces[0x200];       // 1100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char facesEnd[0x8];         // 1300  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc8d50_a1_2) == 0x1308, "Struct_140cc8d50_a1_2 layout");
}

namespace {
// Struct_140cc8d50_i_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc8d50_i_2 {
    unsigned char _pad_0[0x10];
    unsigned char firstEdge[0x20];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondEdge[0x20];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdEdge[0x20];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char edgesEnd[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc8d50_i_2) == 0x78, "Struct_140cc8d50_i_2 layout");
}

namespace {
// Struct_140cc8d50_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc8d50_a1 {
    unsigned char _pad_0[0x10];
    int vertexCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x117C];
    char* secondFaceVertexA;  // 1190  src: GUESS (low)
    unsigned char _pad_1198[0x18];
    char* secondFaceVertexB;  // 11B0  src: GUESS (low)
    unsigned char _pad_11B8[0x58];
    char* thirdFaceVertexA;  // 1210  src: GUESS (low)
    unsigned char _pad_1218[0x68];
    unsigned char unk1280[0x10];        // 1280  src: SHAPE (embedded object: address only)
    char* unk1290;                      // 1290
};
static_assert(sizeof(Struct_140cc8d50_a1) == 0x1298, "Struct_140cc8d50_a1 layout");
}

namespace {
// Struct_140cc8d50_i: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140cc8d50_i {
    unsigned char _pad_0[0x18];
    char* firstNext;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x18];
    char* secondNext;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x18];
    char* thirdNext;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x14];
    int unk74;  // 74
    unsigned char _pad_78[0x8];
};
static_assert(sizeof(Struct_140cc8d50_i) == 0x80, "Struct_140cc8d50_i layout");
}

namespace {
// Struct_140cc8d50_v6: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc8d50_v6 {
    char* vertex;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* mate;                        // 10  src: GUESS (medium)
    char* face;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc8d50_v6) == 0x20, "Struct_140cc8d50_v6 layout");
}

namespace {
// Struct_140cc8d50_v1: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140cc8d50_v1 {
    unsigned char _pad_0[0x10];
    char* firstEdgeVertex;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x38];
    char* thirdEdgeVertex;  // 50  src: GUESS (low)
    unsigned char _pad_58[0x28];
};
static_assert(sizeof(Struct_140cc8d50_v1) == 0x80, "Struct_140cc8d50_v1 layout");
}

extern "C" int32_t DAT_141a1f270[];
extern "C" __m128* ComputeTriangleNormalAndDistance(char* a1);  // 140cc8230

extern "C" __m128* sub_140cc8d50(Struct_140cc8d50_a1* object /* src: GUESS (low) */) {
    Struct_140cc8d50_v1* unk1100 = (Struct_140cc8d50_v1*)((Struct_140cc8d50_a1_2*)object)->faces;
    object->vertexCount = 4;
    char* unk1300 = (char*)((Struct_140cc8d50_a1_2*)object)->facesEnd;
    const int32_t* srcCursor = DAT_141a1f270;

    for (Struct_140cc8d50_i* i = (Struct_140cc8d50_i*)unk1100; (char*)i != unk1300; ++i) {
        i->unk74 = 0;
        i->firstNext = (char*)((Struct_140cc8d50_i_2*)i)->secondEdge;
        char* end = (char*)((Struct_140cc8d50_i_2*)i)->edgesEnd;
        i->secondNext = (char*)((Struct_140cc8d50_i_2*)i)->thirdEdge;
        Struct_140cc8d50_v6* unk10 = (Struct_140cc8d50_v6*)((Struct_140cc8d50_i_2*)i)->firstEdge;
        i->thirdNext = (char*)unk10;
        for (; (char*)unk10 < end; ++unk10) {
            unk10->face = (char*)i;
            unk10->vertex = ((char*)((Struct_140cc8d50_a1_2*)object)->firstVertex) + (int64_t)srcCursor[0];
            char* vertexBase = (char*)object + (int64_t)srcCursor[2];
            int64_t vertexOffset = (int64_t)srcCursor[1] + 0x1110;
            srcCursor += 3;
            unk10->mate = vertexBase + vertexOffset;
        }
    }

    ComputeTriangleNormalAndDistance((char*)&object->unk1280);
    char* unk20 = (char*)((Struct_140cc8d50_a1_2*)object)->firstVertex;
    char* unk60 = (char*)((Struct_140cc8d50_a1_2*)object)->secondVertex;
    __m128 centerDelta = _mm_mul_ps(_mm_sub_ps(*(__m128*)unk20, *(__m128*)unk60), *(__m128*)object->unk1280);
    __m128 s1 = _mm_add_ss(_mm_shuffle_ps(centerDelta, centerDelta, 0x55), centerDelta);
    __m128 s2 = _mm_add_ss(_mm_shuffle_ps(centerDelta, centerDelta, 0xAA), s1);
    if ((_mm_movemask_ps(_mm_shuffle_ps(s2, s2, 0)) & 1) == 0) {
        object->thirdFaceVertexA = unk60;
        object->secondFaceVertexA = unk60;
        unk1100->firstEdgeVertex = unk60;
        object->unk1290 = unk20;
        object->secondFaceVertexB = unk20;
        unk1100->thirdEdgeVertex = unk20;
    }

    __m128* result = nullptr;
    for (int j = 3; j >= 0; --j) {
        result = ComputeTriangleNormalAndDistance((char*)unk1100);
        ++unk1100;
    }
    return result;
}
