// TwoStringRecord: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TwoStringRecord.h
#include "types/TwoStringRecord.h"
extern "C" void FreeBlockAndNull(void** pp);

// sub_14093bb10  name: TwoStringRecord::~TwoStringRecord  // src: GUESS (confidence: high) (frees the strings at +0x10 and 0)
// sub_14093bb10: calls sub_14010d6a0 on this+0x10, then tail-calls it on this.
void TwoStringRecord::Destruct_14093bb10() {
    SKD_FN(14093bb10);
    void** self /* src: GUESS (medium) */ = (void**)this;
    FreeBlockAndNull(self + 2);  // second void* slot (offset 0x10)
    FreeBlockAndNull(self);
}
