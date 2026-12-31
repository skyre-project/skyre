// name: BSTriShape_NiStreamCreate  // src: GUESS (confidence: medium) (allocates 0x160-byte object, sets BSTriShape vptr, zeroes counts, clone of named sibling)
// sub_140ef2390: cloned from sub_140ef2130 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140ef2390 -- NiStream create function for "BSTriShape": under alloc tag 0x3d allocate 0x160 bytes, run the BSGeometry
//   ctor (sub_140efc4b0), set the BSTriShape vptr, numTriangles/numVertices dword (+0x158) = 0, geometry type byte (+0x150) = 3.
#include "mem_alloc_tag_sized_delete_nif.h"
struct BSGeometry;

extern "C" char vtbl_141a48890[];
extern "C" BSGeometry* BSGeometry_ctor_fc4b0(BSGeometry*);  // 140efc4b0

namespace {
struct BSTriShapeObj {
    void* vptr;
    char body[0x148];
    unsigned char geomType;  // +0x150
    char pad[7];
    unsigned counts;  // +0x158
    unsigned pad2;
    static void* operator new(size_t) { return MMAlloc(0x160); }
    static void operator delete(void*) noexcept {}
    BSTriShapeObj() {
        BSGeometry_ctor_fc4b0((BSGeometry*)this);
        vptr = vtbl_141a48890;
        counts = 0;
        geomType = 3;
    }
};
}

extern "C" void* sub_140ef2390() {
    AutoMemContext tag(MC_GB_SYSTEM);
    return new BSTriShapeObj();
}
