// name: NiBillboardNode::CreateObject  // src: FO4_PDB (NiBillboardNode::CreateObject, obj order: same position between paired neighbours, sim 0.71)
// sub_140f02e10 -- NiBillboardNode create function: alloc 0x130 under tag 0x3d; NiNode ctor
// sub_140ee1940(this, 0); vptr; billboard mode word (+0x128) = 1.
#include "types/NiObject.h"
#include "mem_alloc_tag_scope.h"

namespace {
// Struct_140f02e10_Obj_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f02e10_Obj_d {
    unsigned char _pad_0[0x128];
    unsigned short unk128;  // 128
};
static_assert(sizeof(Struct_140f02e10_Obj_d) == 0x12A, "Struct_140f02e10_Obj_d layout");
}

struct NiNode;
extern "C" NiNode* NiNode_Ctor(NiNode*, unsigned short);  // 140ee1940
extern "C" char vtbl_14186a6b0[];
namespace {
struct Obj {
    char d[0x130];
    static void* operator new(size_t n) { return MMAlloc(n); }
    Obj() {
        NiNode_Ctor((NiNode*)this, 0);
        *(void**)this = vtbl_14186a6b0;
        ((Struct_140f02e10_Obj_d*)d)->unk128 = 1;
    }
};
}
extern "C" NiObject* /* src: FO4_PDB */ sub_140f02e10() {
    AutoMemContext ts(MC_GB_SYSTEM);
    return (NiObject*)(new Obj());
}
