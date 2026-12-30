// NiSwitchNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSwitchNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiSwitchNode.cpp.
#include "types/NiNode.h"
#include "types/NiSwitchNode.h"
#include "types/NiCloningProcess.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140eed350_pkDest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eed350_pkDest {
    unsigned char _pad_0[0x128];
    unsigned short flags;  // 128  src: GUESS (medium)
    unsigned char _pad_12A[0x2];
    unsigned int index;  // 12C  src: GUESS (low) (field of NiSwitchNode)
};
static_assert(sizeof(Struct_140eed350_pkDest) == 0x130, "Struct_140eed350_pkDest layout");
}
extern "C" long long NiTArray_unsigned_int_NiTMallocInterface_unsigned_int_SetSize(void* self, unsigned int newSize);  // 140eee3f0
namespace {
// Struct_140eed630_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eed630_arr {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* items;                        // 08  src: GUESS (medium)
    int capacity;                          // 10  src: GUESS (low)
    int unk14;                          // 14
};
static_assert(sizeof(Struct_140eed630_arr) == 0x18, "Struct_140eed630_arr layout");
}
extern "C" char DAT_141a480c8[];
extern "C" char DAT_141a480a8[];
extern "C" char DAT_141a480b8[];
extern "C" long long crt_NiMalloc(long long id);  // 140eac790

// sub_140eed350  name: NiSwitchNode::CopyMembers  // src: FO4_PDB (NiSwitchNode::CopyMembers, obj order: same position between paired neighbours, sim 0.96)
// sub_140eed350: call sub_140eee3f0 on a2+0x138, call sub_140ee14a0, copy u16 @0x128 and u32 @0x12C from a1 to a2, return u32 @0x12C.
long long NiSwitchNode::CopyMembers(char* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140eed350);
    // 0x14A is past the NiSwitchNode layout in the header, so it stays a raw byte offset
    NiTArray_unsigned_int_NiTMallocInterface_unsigned_int_SetSize(pkDest + 0x138, this->childRevID.freeIdx);
    this->NiNode::CopyMembers((NiNode*)pkDest, kCloning);
    ((Struct_140eed350_pkDest*)pkDest)->flags = this->flags_128;
    unsigned int idx = this->index;  // src: GUESS (medium)
    ((Struct_140eed350_pkDest*)pkDest)->index = idx;
    return idx;  // src: GUESS (low)
}

// sub_140eed630  name: NiSwitchNode::NiSwitchNode  // src: LE_MAP (??0NiSwitchNode@@QAE@XZ, matched by the vtables it references: ?$NiTArray@IV?$NiTMallocInterface@I@@,?$NiTPrimitiveArray@I,...)
// NiSwitchNode ctor: init base, vtables, flags, NiTArray child at +0x138.
NiSwitchNode* NiSwitchNode::Construct() {
    SKD_FN(140eed630);
    try {
        this->Ctor(0);
        (*(void**)this) = NiSwitchNode_vftable;
        this->flags_128 = 0;
        this->index = -1;
        // savedTime is a float; it is zeroed as raw int bits
        *(int*)&this->savedTime = 0;
        this->revID = 1;
        // childRevID is a NiTArray<uint32_t>; initialised through raw offsets
        Struct_140eed630_arr* arr = (Struct_140eed630_arr*)&this->childRevID;  // src: GUESS (medium)
        arr->vtbl = NiTArray_int_NiTMallocInterface_int_vftable;
        arr->capacity = 1;
        arr->unk14 = 0x10000;
        arr->items = (void*)crt_NiMalloc(4);
        arr->vtbl = NiTPrimitiveArray_int_vftable;
        this->flags_128 |= 3;
    } catch (...) {
        throw;
    }
    return this;
}
