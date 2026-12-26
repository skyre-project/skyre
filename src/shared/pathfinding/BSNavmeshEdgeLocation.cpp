// BSNavmeshEdgeLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshEdgeLocation.h
#include "types/BSNavmeshEdgeLocation.h"
#include <intrin.h>
#include <stdint.h>
namespace {
// Struct_141237e80_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141237e80_dst_2 {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_141237e80_dst_2) == 0x20, "Struct_141237e80_dst_2 layout");
}
namespace {
// Struct_141237e80_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141237e80_dst {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141237e80_dst) == 0x28, "Struct_141237e80_dst layout");
}
namespace {
// Struct_141237e80_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141237e80_src {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141237e80_src) == 0x28, "Struct_141237e80_src layout");
}
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);
namespace {
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);

// sub_141237e80  name: BSNavmeshEdgeLocation::BSNavmeshEdgeLocation  // src: FO4_PDB (order: between 141237e10 and 141237ee0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 73, here 82)
// Initializes a 0x24-byte record at a1 from source record a2 (calls sub_1411deea0 on *a2); returns a1.
char* BSNavmeshEdgeLocation::Construct_141237e80(void* src__p) {
    SKD_FN(141237e80);
    Struct_141237e80_dst* dst /* src: GUESS (medium) */ = (Struct_141237e80_dst*)this;
    Struct_141237e80_src* src /* src: GUESS (medium) */ = (Struct_141237e80_src*)src__p;
    dst->unk00 = BSNavmesh_QNavmeshInfo((char*)src->unk00);  // src: GUESS (low)
    dst->unk08 = src->unk08;
    dst->unk10 = src->unk10;
    // Zero the tail fields first, then fill them; the barrier keeps the zeroing from being optimized away.
    dst->unk18 = 0;
    dst->unk20 = 0;
    _ReadWriteBarrier();
    *(unsigned int*)&dst->unk18 = src->unk18;
    ((Struct_141237e80_dst_2*)dst)->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
    return (char*)dst;  // src: GUESS (low)
}

// sub_141237ee0  name: BSNavmeshEdgeLocation::Print  // src: LE_MAP (?Print@BSNavmeshEdgeLocation@@QBEXPADI@Z, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// Formats navmesh triangle/edge/position debug string into dst.
int BSNavmeshEdgeLocation::Print(char* apBuffer /* name src: FO4_PDB */, unsigned int aiSize /* name src: FO4_PDB */) {
    SKD_FN(141237ee0);
    BSNavmeshEdgeLocation* navPoint /* src: GUESS (low) */ = this;
    int* navHandle = (int*)navPoint->navMesh;  // src: GUESS (medium) (first field is a pointer to the nav object)
    int navId = navHandle ? *navHandle : 0;  // src: GUESS (high) (id read from nav object, 0 if null)
    return crt_sprintf_s_18990(apBuffer, aiSize, "(Nav 0x%08x, Tri %d, Edge %d, (%g, %g, %g))",
                               navId,
                               (int)navPoint->triangleIndex,
                               navPoint->edgeIndex,
                               (double)navPoint->locationX,
                               (double)navPoint->locationY,
                               (double)navPoint->locationZ);
}
