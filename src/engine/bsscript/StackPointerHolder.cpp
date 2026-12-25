// StackPointerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StackPointerHolder.h
#include "types/StackPointerHolder.h"
// sub_1414ae520: loads *a1 and returns sub_1414af1d0(*a1) (EH-state wrapper thunk).
namespace {
}
extern "C" void sub_1414af1d0(void* p);

// sub_1414ae520  name: StackPointerHolder::~StackPointerHolder  // src: GUESS (confidence: medium) (releases the held BSScript::Stack)
// sub_1414ae520: loads *a1 and returns sub_1414af1d0(*a1) (EH-state wrapper thunk).
void StackPointerHolder::Destruct_1414ae520() {
    SKD_FN(1414ae520);
    StackPointerHolder* slot /* src: GUESS (low) */ = this;
    try {
        sub_1414af1d0(slot->unk00);
    } catch (...) {
        throw;
    }
}
