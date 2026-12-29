// StackPointerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StackPointerHolder.h
#include "types/StackPointerHolder.h"
// sub_1414ae520: loads *a1 and returns sub_1414af1d0(*a1) (EH-state wrapper thunk).
namespace {
}
extern "C" void BSScript_Internal_ReadableTypeTable_ReleaseType(void* p);  // 1414af1d0

// sub_1414ae520  name: BSScript::TypeTableEntryHolder::~TypeTableEntryHolder  // src: GUESS (confidence: medium) (releases the held record of the type table)
// sub_1414ae520: loads *a1 and returns sub_1414af1d0(*a1) (EH-state wrapper thunk).
void StackPointerHolder::dtor() {
    SKD_FN(1414ae520);
    StackPointerHolder* slot /* src: GUESS (low) */ = this;
    try {
        BSScript_Internal_ReadableTypeTable_ReleaseType(slot->unk00);
    } catch (...) {
        throw;
    }
}
