// NiStringExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStringExtraData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiStringExtraData.cpp.
#include "types/NiStringExtraData.h"
#include "mem_alloc_tag_scope.h"
namespace {
// Struct_140ef71e0_Obj_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ef71e0_Obj_d {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140ef71e0_Obj_d) == 0x20, "Struct_140ef71e0_Obj_d layout");
}
struct NiExtraData;
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData*) throw(...);
extern "C" char vtbl_141a49908[];
namespace {
struct Obj {
    char d[0x20];
    static void* operator new(size_t n) { return MMAlloc(n); }
    Obj() {
        NiExtraData_ctor_f9a70((NiExtraData*)this);
        *(void**)this = vtbl_141a49908;
        ((Struct_140ef71e0_Obj_d*)d)->unk18 = nullptr;
    }
};
}

// sub_140ef71e0  name: NiStringExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x20 object under tag 0x3e, runs NiExtraData base ctor, sets NiStringExtraData vptr, zeroe)
// sub_140ef71e0 -- NiStringExtraData create function: alloc 0x20 under tag 0x3e; NiExtraData ctor
// sub_140ef9a70; vptr; string handle at +0x18 = 0.
// static
void* NiStringExtraData::Create_140ef71e0() {
    SKD_FN(140ef71e0);
    AutoMemContext ts(MC_GB_EXTRADATA);
    return new Obj();
}
