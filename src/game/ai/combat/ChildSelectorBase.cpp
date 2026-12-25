// ChildSelectorBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ChildSelectorBase.h
#include "types/ChildSelectorBase.h"
#include "types/CombatBehaviorTreeNodeObjectBase.h"
#include "skd_ints.h"

// sub_14086fa60  name: ChildSelectorBase::ValidateChildren  // src: LE_MAP (matched by hand, confidence: medium: body, callers; ChildSelectorBase::ValidateChildren: true if the value type of all children is the one expected; the Validate functions of the selectors call it)
// sub_14086fa60: returns true iff every element's vfunc+0x48 result's first qword equals *a2
// static
unsigned int ChildSelectorBase::ValidateChildren(CombatBehaviorTreeNodeObjectBase* list /* src: GUESS (low) */, unsigned long long* expected /* src: GUESS (medium) */) {
    SKD_FN(14086fa60);
    unsigned index = 0;  // src: GUESS (high)
    bool allMatch = true;  // src: GUESS (high)
    // Scan every element; a single mismatch clears allMatch but the loop still runs to the end.
    while (index < list->childCount) {
        char* element = ((char**)list->children)[(size_t)index];  // src: GUESS (medium)
        u64* result = (u64*)(*(void* (**)(void*))(*(char**)element + 0x48))(element);  // src: GUESS (medium)
        bool matches = (*result == *expected);  // src: GUESS (medium)
        allMatch = matches ? allMatch : false;
        index++;
    }
    return (bool)(allMatch);
}
