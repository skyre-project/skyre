// IAnimationGraphManagerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAnimationGraphManagerHolder.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with IAnimationGraphManagerHolder.cpp.
#include "types/IAnimationGraphManagerHolder.h"
#include "mem_tag_ref_rwlock_guards.h"
extern "C" void IAnimationGraphManagerHolder_SetAnimationGraphManager(IAnimationGraphManagerHolder* a, void** out);  // 140554060

// sub_140553eb0  name: IAnimationGraphManagerHolder::ClearAnimationGraphManager  // src: LE_MAP (?ClearAnimationGraphManager@IAnimationGraphManagerHolder@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 5.8)
// sub_140553eb0 -- run sub_140554060(a, &ref) and release the produced ref-counted object
void IAnimationGraphManagerHolder::ClearAnimationGraphManager() {
    SKD_FN(140553eb0);
    RefP8 ref;  // src: GUESS (medium) produced by sub_140554060, released on scope exit
    IAnimationGraphManagerHolder_SetAnimationGraphManager(this, &ref.p);
}
