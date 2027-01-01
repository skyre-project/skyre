// CombatBehaviorTreeNodeObject3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeObject3.h
#include "types/_nested.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeNodeObject3.h"

namespace {
// Struct_140878b00_this: the part of an object this function uses; src: SHAPE (a view, used as CombatBehaviorTreeNodeObject3 by the code it comes from or goes to, field names from there)
struct Struct_140878b00_this {
    unsigned char _pad_0[0x28];
    unsigned char data1[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140878b00_this) == 0x30, "Struct_140878b00_this layout");
}

namespace {
// Struct_140879220_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140879220_src {
    unsigned char _pad_0[0x120];
    unsigned int stackPos;  // 120  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_140879220_src) == 0x124, "Struct_140879220_src layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);  // 14055f110
extern "C" void* CombatBehaviorAcquireResource_ctor_71f40(void* p, void* q, int r8, int r9);  // 140871f40
extern "C" char CombatBehaviorAcquireResource_Enter(char* p);  // 140872020

// sub_140878b00  name: CombatBehaviorTreeNodeObject3<CombatBehaviorAcquireResource,BSFixedString,int,CombatBehaviorAcquireResource::FLAG>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_140878b00: teardown of object at self (+0x28 sub-object, base cleanup, optional sized free of 0x38 bytes); returns self.
CombatBehaviorTreeNodeObject3* CombatBehaviorTreeNodeObject3::DeletingDtor(unsigned int flags) {
    SKD_FN(140878b00);
    // +0x28 is not the header's name member (+0x08); it is released via BSFixedString::Release (sub_140eb1100).
    BSFixedString_Release(((Struct_140878b00_this*)this)->data1);
    // Base class destructor (CombatBehaviorTreeNode::~CombatBehaviorTreeNode, sub_140875320).
    this->Destruct();
    // Scalar deleting destructor: free the 0x38-byte object when bit 0 of flags is set.
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x38);
    return this;
}

// sub_140879220  name: CombatBehaviorTreeNodeObject3<CombatBehaviorAcquireResource,BSFixedString,int,CombatBehaviorAcquireResource::FLAG>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject3@VCombatBehaviorAcquireResource@@VBSFixedString@@HW4FLAG@1@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject3@VCombatBehaviorAcquireResource@@VBSFixedString@@HW4FLAG@1@)
// sub_140879220: calls sub_14055f110 to fill a 0x18-byte buffer, then sub_140871f40 on a2-relative pointers, then tail-calls sub_140872020.
char CombatBehaviorTreeNodeObject3::Enter(char* src /* src: GUESS (medium) */) {
    SKD_FN(140879220);
    char buffer[0x18];  // src: GUESS (medium) filled by sub_14055f110 from src
    ByteBuffer_ReserveAdvance(src, buffer, 0x18);
    unsigned subOffset = ((clib::CombatBehaviorStack__ObjectPtr*)buffer)->pos;  // src: GUESS (medium) offset read from buffer [retyped member clib::CombatBehaviorStack__ObjectPtr: GUESS (confidence: low), read off the code]
    CombatBehaviorAcquireResource_ctor_71f40(*(char**)src + subOffset, ((Struct_140878b00_this*)this)->data1,
                                             this->data2, this->data3);
    return CombatBehaviorAcquireResource_Enter(*(char**)src + ((Struct_140879220_src*)src)->stackPos);
}
