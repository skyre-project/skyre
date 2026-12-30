// BSNavmeshTriLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshTriLocation.h
#include "types/BSNavmeshTriLocation.h"
#include <windows.h>
namespace {
// Struct_141237db0_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141237db0_dst_2 {
    unsigned char _pad_0[0x14];
    unsigned int y;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141237db0_dst_2) == 0x18, "Struct_141237db0_dst_2 layout");
}
namespace {
// Struct_141237db0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141237db0_src {
    void* navmesh;                        // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int x;                 // 10  src: GUESS (medium)
    unsigned int y;                 // 14  src: GUESS (medium)
    unsigned int z;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141237db0_src) == 0x20, "Struct_141237db0_src layout");
}
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);
// Formats "(Nav 0x%08x, Tri %d, (%g, %g, %g)" from a nav-object record into dst via sub_140118990.
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);

// sub_141237db0  name: BSNavmeshTriLocation::BSNavmeshTriLocation  // src: FO4_PDB (order: between 141237d60 and 141237e10; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 67, here 76)
char* BSNavmeshTriLocation::Construct_141237db0(void* src__p) {
    SKD_FN(141237db0);
    BSNavmeshTriLocation* dst /* src: GUESS (medium) */ = (BSNavmeshTriLocation*)this;
    Struct_141237db0_src* src /* src: GUESS (medium) */ = (Struct_141237db0_src*)src__p;
    // copies a 0x1C-byte record; first qword is the result of sub_1411deea0 on src's pointer
    (*(unsigned long long*)&dst->unk00) = BSNavmesh_QNavmeshInfo((char*)src->navmesh);  // src: GUESS (low)
    dst->unk08 = src->triangleIndex;
    (*(unsigned long long*)&dst->unk10) = 0;
    (*(unsigned int*)&dst->unk18) = 0;
    *(unsigned int*)&(*(unsigned long long*)&dst->unk10) = src->x;
    ((Struct_141237db0_dst_2*)dst)->y = src->y;
    (*(unsigned int*)&dst->unk18) = src->z;
    return (char*)dst;  // src: GUESS (low)
}

// sub_141237e10  name: BSNavmeshTriLocation::Print  // src: LE_MAP (?Print@BSNavmeshTriLocation@@QBEXPADI@Z, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// Formats "(Nav 0x%08x, Tri %d, (%g, %g, %g)" from a nav-object record into dst via sub_140118990.
int BSNavmeshTriLocation::Print(char* apBuffer /* name src: FO4_PDB */, unsigned int aiSize /* name src: FO4_PDB */) {
    SKD_FN(141237e10);
    BSNavmeshTriLocation* record /* src: GUESS (medium) */ = (BSNavmeshTriLocation*)this;
    int navId;  // src: GUESS (medium)
    int* navObj = (int*)record->unk00;  // src: GUESS (low)
    if (navObj)
        navId = *navObj;
    else
        navId = 0;
    return crt_sprintf_s_18990(apBuffer, aiSize, "(Nav 0x%08x, Tri %d, (%g, %g, %g)",
                               navId,
                               record->unk08,
                               (double)record->unk10,
                               (double)record->unk14,
                               (double)record->unk18);
}
