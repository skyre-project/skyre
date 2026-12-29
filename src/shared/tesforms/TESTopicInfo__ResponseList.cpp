// TESTopicInfo__ResponseList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTopicInfo__ResponseList.h
#include "types/TESTopicInfo__ResponseList.h"
extern "C" void TESTopicInfo_ClearResponseList(void** head);

// sub_1405ecf00  name: TESTopicInfo::ResponseList::~ResponseList  // src: GUESS (confidence: medium) (calls TESTopicInfo::ClearResponseList)
// sub_1405ecf00: EH-framed thunk that forwards its single argument to sub_1403f1010.
void TESTopicInfo__ResponseList::Destruct_1405ecf00() {
    SKD_FN(1405ecf00);
    void** arg /* src: GUESS (low) */ = (void**)this;
    try {
        TESTopicInfo_ClearResponseList(arg);
    } catch (...) {
        throw;
    }
}
