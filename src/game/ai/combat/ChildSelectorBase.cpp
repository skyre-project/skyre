// ChildSelectorBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ChildSelectorBase.h
#include "types/ChildSelectorBase.h"
#include "types/CombatBehaviorTreeNodeObjectBase.h"
#include "skd_ints.h"

// sub_14086fa60  name: ChildSelectorBase::ValidateChildren  // src: LE_MAP (matched by hand, confidence: medium: body, callers; ChildSelectorBase::ValidateChildren: true if the value type of all children is the one expected; the Validate functions of the selectors call it)
// sub_14086fa60: returns true iff every element's vfunc+0x48 result's first qword equals *a2
// static
namespace {
struct ChildType_14086fa60 {
    unsigned long long text;
};
// A tree node, as far as this check asks: slot 9 returns the type of its value.
struct ChildNode_14086fa60 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual const ChildType_14086fa60* Type();
};
}

// body: MUDCRAB (skyrim/ai/combat/CombatBehaviorTreeNode_86fa60.cpp)
bool ChildSelectorBase::ValidateChildren(CombatBehaviorTreeNodeObjectBase* list /* src: GUESS (low) */, unsigned long long* expected /* src: GUESS (medium) */) {
    SKD_FN(14086fa60);
    bool allMatch = true;  // src: GUESS (high)
    for (unsigned int index = 0; index < list->childCount; ++index) {
        if (((ChildNode_14086fa60*)((void**)list->children)[index])->Type()->text != *expected)
            allMatch = false;
    }
    return allMatch;
}
