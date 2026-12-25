// LoadedAnimationHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadedAnimationHolder.h
#include "types/LoadedAnimationHolder.h"
// sub_140beb0d0: loads *a1 and forwards it to sub_140bebc80 (EH-state thunk).
namespace {
}
extern "C" void sub_140bebc80(void* p);

// sub_140beb0d0  name: LoadedAnimationHolder::~LoadedAnimationHolder  // src: GUESS (confidence: medium) (releases the held LoadedAnimation)
// sub_140beb0d0: loads *a1 and forwards it to sub_140bebc80 (EH-state thunk).
void LoadedAnimationHolder::Destruct_140beb0d0() {
    SKD_FN(140beb0d0);
    LoadedAnimationHolder* ppArg /* src: GUESS (low) */ = this;
    try {
        sub_140bebc80(ppArg->unk00);
    } catch (...) {
        throw;
    }
}
