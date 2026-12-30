// name: BSTArray<BSPathSmootherPOVLink,BSScrapArrayAllocator>::ConstructItems<BSPathSmootherPOVLink const &>  // src: FO4_PDB (??$ConstructItems@AEBUBSPathSmootherPOVLink@@@?$BSTArray@UBSPathSmootherPOVLink@@VBSScrapArrayAllocator@@@@AEAAXIIAEBUBSPathSmootherPOVLink@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 12.4, 6.8 above the next one)
// sub_14123cf20: fill n consecutive 0x60-byte elements of the array at arr (data pointer at arr+8), starting at index
// idx, with the field-wise copy of the record at src. Padding bytes of the record are not copied (retail copies
// field by field), so the destination keeps whatever it held there.
#include <new>
#include "types/Struct_14123d430.h"

namespace {
// Struct_14123cf20_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123cf20_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x58];
};
static_assert(sizeof(Struct_14123cf20_unk08_el) == 0x60, "Struct_14123cf20_unk08_el layout");
}

namespace {
// Struct_14123cf20_dstBytes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123cf20_dstBytes {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned long long unk38;           // 38
    unsigned short unk40;               // 40
    unsigned char _pad_42[0x6];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14123cf20_dstBytes) == 0x60, "Struct_14123cf20_dstBytes layout");
}

namespace {
// Struct_14123cf20_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123cf20_srcBytes {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned long long unk38;           // 38
    unsigned short unk40;               // 40
    unsigned char _pad_42[0x6];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14123cf20_srcBytes) == 0x60, "Struct_14123cf20_srcBytes layout");
}
namespace {
// one path segment as it is copied: a position and two endpoints; src: SHAPE
struct MeshTriangle_14123cf20 {
    MeshTriangle_14123cf20(const MeshTriangle_14123cf20& s) : mesh(s.mesh), triangle(s.triangle) {}
    void* mesh;               // 00
    unsigned short triangle;  // 08
};
struct TriangleReference_14123cf20 {
    MeshTriangle_14123cf20 location;  // 00
    unsigned int edge;                // 10
};
struct PathPosition_14123cf20 {
    PathPosition_14123cf20(const PathPosition_14123cf20& s) : x(s.x), y(s.y), z(s.z) {}
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
struct PathEndpoint_14123cf20 {
    TriangleReference_14123cf20 triangle;  // 00
    PathPosition_14123cf20 point;          // 18
};
struct PathSegment_14123cf20 {
    PathPosition_14123cf20 position;  // 00
    unsigned int index;               // 0C
    PathEndpoint_14123cf20 start;     // 10
    PathEndpoint_14123cf20 end;       // 38
};
}
// body: MUDCRAB (skyrim_shared/pathfinding/FreeFunction_123cf20.cpp)
extern "C" void sub_14123cf20(Struct_14123d430* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */,
                              unsigned count /* src: GUESS (medium) */, Struct_14123cf20_srcBytes* src /* src: GUESS (high) */) {
    PathSegment_14123cf20* dest = (PathSegment_14123cf20*)array->segments + index;
    for (unsigned i = 0; i < count; ++i, ++dest) {
        new (dest) PathSegment_14123cf20(*(const PathSegment_14123cf20*)src);
    }
}
