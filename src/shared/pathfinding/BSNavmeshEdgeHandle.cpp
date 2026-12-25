// BSNavmeshEdgeHandle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshEdgeHandle.h
#include "types/BSNavmeshEdgeHandle.h"
#include "types/Struct_141237d20.h"
#include "types/Struct_140813630.h"
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);

// sub_141237d20  name: BSNavmeshEdgeHandle::BSNavmeshEdgeHandle  // src: FO4_PDB (order: between 141237ce0 and 141237d60; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 55, here 55)
// Copies a record: a1[0]=sub_1411deea0(*a2), a1[8:10]=a2[8:10], a1[0x10:0x14]=a2[0x10:0x14]; returns a1.
Struct_141237d20* BSNavmeshEdgeHandle::Construct_141237d20(Struct_140813630* src /* src: GUESS (medium) */) {
    SKD_FN(141237d20);
    Struct_141237d20* dst /* src: GUESS (medium) */ = (Struct_141237d20*)this;
    dst->unk00 = BSNavmesh_QNavmeshInfo(*(char**)src);  // src: GUESS (low)
    dst->unk08 = src->unk08;
    dst->unk10 = src->unk10;
    return dst;  // src: GUESS (low)
}

// sub_141237d60  name: BSNavmeshEdgeHandle::Print  // src: LE_MAP (?Print@BSNavmeshEdgeHandle@@QBEXPADI@Z, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// Formats "(Nav 0x%08x, Tri %d, Edge %d)" into dst via sprintf_s-style callee.
int BSNavmeshEdgeHandle::Print(char* apBuffer /* name src: FO4_PDB */, unsigned int aiSize /* name src: FO4_PDB */) {
    SKD_FN(141237d60);
    int** navRef /* src: GUESS (medium) */ = (int**)this;
    int navId;  // src: GUESS (medium) first dword of the pointed-to nav record
    if (*navRef)
        navId = **navRef;
    else
        navId = 0;
    // Tri and Edge are read at byte offsets +8 (u16, widened to int) and +0x10 (s32) of navRef.
    return crt_sprintf_s_18990(apBuffer, aiSize, "(Nav 0x%08x, Tri %d, Edge %d)", navId,
                               (int)*((unsigned short*)navRef + 4), *((int*)navRef + 4));
}
