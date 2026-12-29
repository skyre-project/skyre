// IntrusivePointerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IntrusivePointerHolder.h
#include "types/IntrusivePointerHolder.h"
extern "C" void BSScript_BoundScript_DecRef(int* self);  // 140630200

// sub_1409b7310  name: IntrusivePointerHolder::~IntrusivePointerHolder  // src: GUESS (confidence: medium) (calls BSIntrusiveRefCounted::DecRefAndDestroy for the held object)
// sub_1409b7310: loads *a1 and forwards it to sub_140630200 inside a try/catch that provides the -2 EH frame.
void IntrusivePointerHolder::Destruct_1409b7310() {
    SKD_FN(1409b7310);
    int** handle /* src: GUESS (low) */ = (int**)this;
    try {
        BSScript_BoundScript_DecRef(*handle);
    } catch (...) {
        throw;
    }
}
