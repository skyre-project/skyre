// RefAndTwoStringsRecord: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RefAndTwoStringsRecord.h
#include "types/RefAndTwoStringsRecord.h"
// sub_1409b7460: destroy-style sequence on a 3-pointer object (two sub_140eb1100 calls, then sub_140630200 on *a1)
struct BSStringPool__Entry;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200

// sub_1409b7460  name: RefAndTwoStringsRecord::~RefAndTwoStringsRecord  // src: GUESS (confidence: high) (releases the BSFixedStrings at +0x10 and +8 and the counted object at 0)
// sub_1409b7460: destroy-style sequence on a 3-pointer object (two sub_140eb1100 calls, then sub_140630200 on *a1)
void RefAndTwoStringsRecord::Destruct_1409b7460() {
    SKD_FN(1409b7460);
    void** obj /* src: GUESS (medium) */ = (void**)this;
    try {
        // Tear down the two trailing pointer slots, then the first one's target.
        BSFixedString_Release(obj + 2);
        BSFixedString_Release(obj + 1);
        BSScript_BoundScript_DecRef(*obj);
    } catch (...) {
        throw;
    }
}
