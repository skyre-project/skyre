// name: NiAlphaProperty::CreateObject  // src: FO4_PDB (NiAlphaProperty::CreateObject, name bridge: our GUESS name, sim 0.78, call graph consistent)
// sub_140ef2a20 -- NiAlphaProperty create function (stream factory): alloc 0x38 under tag 0x3d,
// NiProperty-level ctor sub_140eeb940, vptr, flags u16 (+0x30) = 0xEC, threshold byte (+0x32) = 0.
#include "types/NiObject.h"
#include "mem_alloc_tag_scope.h"

namespace {
// Struct_140ef2a20_Obj_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ef2a20_Obj_d {
    unsigned char _pad_0[0x30];
    unsigned short unk30;  // 30
};
static_assert(sizeof(Struct_140ef2a20_Obj_d) == 0x32, "Struct_140ef2a20_Obj_d layout");
}

struct NiObjectNET;
extern "C" NiObjectNET* NiObjectNET_ctor(NiObjectNET*);  // 140eeb940
extern "C" char vtbl_1417ff478[];
namespace {
struct Obj {
    char d[0x38];
    static void* operator new(size_t n) { return MMAlloc(n); }
    Obj() {
        NiObjectNET_ctor((NiObjectNET*)this);
        *(void**)this = vtbl_1417ff478;
        ((Struct_140ef2a20_Obj_d*)d)->unk30 = 0xec;
        d[0x32] = 0;
    }
};
}
extern "C" NiObject* /* src: FO4_PDB */ sub_140ef2a20() {
    AutoMemContext ts(MC_GB_SYSTEM);
    return (NiObject*)(new Obj());
}
