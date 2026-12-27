// FinishActiveEffectVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FinishActiveEffectVisitor.h
#include "types/FinishActiveEffectVisitor.h"
#include "global_names.h"  // global names
struct ActiveEffect;
struct EffectSetting;

namespace {
// Struct_1405ba820_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ba820_node {
    unsigned char _pad_0[0x90];
    int unk90;  // 90
};
static_assert(sizeof(Struct_1405ba820_node) == 0x94, "Struct_1405ba820_node layout");
}
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141840138[];

// sub_1405ba820  name: FinishActiveEffectVisitor::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1405ba820: compare +0x90 fields of a2 and a1->next after +0xC0 owner check; sets a1+0x10 flag, returns inequality (1 on early-out)
int FinishActiveEffectVisitor::Accept(char* node /* src: GUESS (medium) list node being visited */) {
    SKD_FN(1405ba820);
    int result = 1;  // src: GUESS (low) default return on early-out
    if (node) {
        if (node != (char*)this->endingEffect) {
            int nodeOwner = *(int*)(((char*)ActiveEffect_QEffectSetting((ActiveEffect*)node)) + 0xC0);  // src: GUESS (medium) owner of node
            if (nodeOwner == *(int*)(((char*)ActiveEffect_QEffectSetting((ActiveEffect*)this->endingEffect)) + 0xC0)) {
                int nodeField = ((Struct_1405ba820_node*)node)->unk90;  // src: GUESS (medium) +0x90 field of node
                int nextField = ((Struct_1405ba820_node*)this->endingEffect)->unk90;  // src: GUESS (medium) +0x90 field of next
                this->found = (char)(nextField == nodeField);
                return nextField != nodeField;
            }
        }
    }
    return result;
}

// sub_1405ba920  name: FinishActiveEffectVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
FinishActiveEffectVisitor* FinishActiveEffectVisitor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405ba920);
    *((void**)this) = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
