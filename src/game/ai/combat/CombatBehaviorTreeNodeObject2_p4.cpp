// CombatBehaviorTreeNodeObject2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeObject2.h
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeNodeObject2.h"

namespace {
// Struct_14087c0b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087c0b0_this {
    unsigned char _pad_0[0x28];
    unsigned char resourceName[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14087c0b0_this) == 0x30, "Struct_14087c0b0_this layout");
}

namespace {
// Struct_14087c930_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087c930_record {
    unsigned char _pad_0[0x8];
    unsigned int offset;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087c930_record) == 0xC, "Struct_14087c930_record layout");
}

namespace {
// Struct_14087c930_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087c930_this {
    unsigned char _pad_0[0x28];
    unsigned char resourceName[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int priority;                 // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_14087c930_this) == 0x34, "Struct_14087c930_this layout");
}

namespace {
// Struct_14087c930_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087c930_src {
    unsigned char _pad_0[0x120];
    unsigned int stackPos;  // 120  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_14087c930_src) == 0x124, "Struct_14087c930_src layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);  // 14055f110
extern "C" void* CombatBehaviorAcquireResource_ctor_71f40(void* a, void* b, int c, int d);  // 140871f40
extern "C" char CombatBehaviorAcquireResource_Enter(char* p);  // 140872020

// sub_14087c0b0  name: CombatBehaviorTreeNodeObject2<CombatBehaviorAcquireResource,BSFixedString,int>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_14087c0b0: init sub-object at +0x28, base init, optional release when bit0 of flag set; returns this.
CombatBehaviorTreeNodeObject2* CombatBehaviorTreeNodeObject2::DeletingDtor_CombatBehaviorAcquireResource(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14087c0b0);
    BSFixedString_Release(((Struct_14087c0b0_this*)this)->resourceName);
    this->Destruct();
    if ((flags & 1) != 0)  // bit0 requests release of the object
        ((void (*)(void*, int))operator_delete_sized)(this, 0x38);
    return this;
}

// sub_14087c930  name: CombatBehaviorTreeNodeObject2<CombatBehaviorAcquireResource,BSFixedString,int>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject2@VCombatBehaviorAcquireResource@@VBSFixedString@@H@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject2@VCombatBehaviorAcquireResource@@VBSFixedString@@H)
// sub_14087c930: fills a 0x18-byte record from a2, calls sub_140871f40 on a1's +0x28/+0x30 fields, then tail-returns sub_140872020(base + a2->+0x120).
char CombatBehaviorTreeNodeObject2::Enter(char* src /* src: GUESS (medium) */) {
    SKD_FN(14087c930);
    unsigned char record[0x18];  // src: GUESS (high)
    // ByteBuffer::ReserveAdvance: reads the 0x18-byte header from src
    ByteBuffer_ReserveAdvance(src, record, 0x18);
    unsigned offset = ((Struct_14087c930_record*)record)->offset;  // src: GUESS (medium)
    // CombatBehaviorTreeNodeObjectBase::InitResourceRequest on this's +0x28 block
    CombatBehaviorAcquireResource_ctor_71f40(*(char**)src + offset, ((Struct_14087c930_this*)this)->resourceName, ((Struct_14087c930_this*)this)->priority, 0);
    // CombatBehaviorTreeNodeObjectBase::SubmitNodeRequest with the +0x120 offset from src
    return CombatBehaviorAcquireResource_Enter(*(char**)src + ((Struct_14087c930_src*)src)->stackPos);
}
