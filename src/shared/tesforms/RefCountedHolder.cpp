// RefCountedHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RefCountedHolder.h
#include "types/RefCountedHolder.h"
#include "skd_ints.h"
extern "C" void ReleaseAnimationProjectData(long long);  // 1403ec3b0

// sub_1403eb5c0  name: RefCountedHolder::~RefCountedHolder  // src: GUESS (confidence: medium) (calls RefCounted_ReleaseAndDestroy for the held object)
// sub_1403eb5c0: loads *a1 and forwards it to sub_1403ec3b0, returning the result (EH-framed thunk)
void RefCountedHolder::Destruct_1403eb5c0() {
    SKD_FN(1403eb5c0);
    s64* valuePtr /* src: GUESS (low) */ = (s64*)this;
    try {
        ReleaseAnimationProjectData(*valuePtr);
    } catch (...) {
        throw;
    }
}
