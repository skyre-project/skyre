// BSNavmeshVertHandle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshVertHandle.h
#include "types/BSNavmeshVertHandle.h"
// sub_141237c20: out->qword0 = sub_1411deea0(in->ptr0); out->word8 = in->word8; return out; (src: GUESS (low))
namespace {
// Struct_141237c20_in: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141237c20_in {
    void* navMesh;                        // 00  src: GUESS (medium)
    unsigned short vertex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141237c20_in) == 0x10, "Struct_141237c20_in layout");
}
namespace {
}
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);

// sub_141237c20  name: BSNavmeshVertHandle::BSNavmeshVertHandle  // src: FO4_PDB (order: between 141237880 and 141237c60; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 49, here 49)
// sub_141237c20: out->qword0 = sub_1411deea0(in->ptr0); out->word8 = in->word8; return out; (src: GUESS (low))
char* BSNavmeshVertHandle::Construct_141237c20(void* source /* src: GUESS (low) */) {
    SKD_FN(141237c20);
    BSNavmeshVertHandle* out /* src: GUESS (medium) */ = this;
    Struct_141237c20_in* in /* src: GUESS (medium) */ = (Struct_141237c20_in*)source;
    out->navMeshInfo = BSNavmesh_QNavmeshInfo((char*)in->navMesh);  // src: GUESS (low)
    out->vertex = in->vertex;
    return (char*)out;  // src: GUESS (low)
}

// sub_141237c60  name: BSNavmeshVertHandle::Print  // src: LE_MAP (?Print@BSNavmeshVertHandle@@QBEXPADI@Z, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
// Formats "(Nav 0x%08x, Vert %d)" into dst from a nav handle and vertex word.
int BSNavmeshVertHandle::Print(char* apBuffer /* name src: FO4_PDB */, unsigned int aiSize /* name src: FO4_PDB */) {
    SKD_FN(141237c60);
    int** navHandle /* src: GUESS (medium) */ = (int**)this;
    int navId = 0;  // src: GUESS (medium)
    if (*navHandle)
        navId = **navHandle;
    // Vertex word is a 16-bit value at byte offset 8 of the handle block.
    return crt_sprintf_s_18990(apBuffer, aiSize, "(Nav 0x%08x, Vert %d)", navId, *((unsigned short*)navHandle + 4));
}
