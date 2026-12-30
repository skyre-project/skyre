// BSNavmeshTriHandle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshTriHandle.h
#include "types/BSNavmeshTriHandle.h"
#include <windows.h>
#include "global_names.h"  // global names
namespace {
// Struct_141237ca0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141237ca0_src {
    void* navMesh;                        // 00  src: GUESS (medium)
    unsigned short triangle;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141237ca0_src) == 0x10, "Struct_141237ca0_src layout");
}
namespace {
}
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" char* BSNavmeshTriHandle_ctor(BSNavmeshTriHandle* dest /* src: GUESS (medium) */, Struct_141237ca0_src* src /* src: GUESS (medium) */);
namespace {
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char DAT_141aca410[];

// sub_141237ca0  name: BSNavmeshTriHandle::BSNavmeshTriHandle  // src: FO4_PDB (order: between 141237c60 and 141237ce0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 49, here 49)
char* BSNavmeshTriHandle::Construct_141237ca0(void* src__p) {
    SKD_FN(141237ca0);
    BSNavmeshTriHandle* dest /* src: GUESS (medium) */ = this;
    Struct_141237ca0_src* src /* src: GUESS (medium) */ = (Struct_141237ca0_src*)src__p;
    dest->navMeshInfo = BSNavmesh_QNavmeshInfo((char*)src->navMesh);  // src: GUESS (low)
    dest->triangle = src->triangle;
    return (char*)dest;  // src: GUESS (low)
}

// sub_141237ce0  name: BSNavmeshTriHandle::Print  // src: LE_MAP (?Print@BSNavmeshTriHandle@@QBEXPADI@Z, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
// Formats "(Nav 0x%08x, Tri %d)" into buf (cap bufCap) via sub_140118990; wrapper around sprintf_s.
int BSNavmeshTriHandle::Print(char* apBuffer /* name src: FO4_PDB */, unsigned int aiSize /* name src: FO4_PDB */) {
    SKD_FN(141237ce0);
    BSNavmeshTriHandle* navRef /* src: GUESS (low) */ = this;
    int navId;  // src: GUESS (medium)
    if (*(int**)navRef)
        navId = **(int**)navRef;
    else
        navId = 0;
    // triangle index is a 16-bit field at offset 8 of the same record
    return crt_sprintf_s_18990(apBuffer, aiSize, str_Nav0xXTriD, navId,
                               (int)navRef->triangle);
}
