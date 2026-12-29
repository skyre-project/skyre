// BSResourceRefHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResourceRefHolder.h
#include "types/BSResourceRefHolder.h"
// sub_14042a6a0: loads *a1 and tail-calls sub_14042f0b0 with it (EH-state thunk).
struct BSResourceEntryRecord;
namespace {
}
extern "C" void BSFaceGenDB_TRI_TriData_Release(BSResourceEntryRecord* p);  // 14042f0b0

// sub_14042a6a0  name: BSResourceRefHolder::~BSResourceRefHolder  // src: GUESS (confidence: medium) (releases the held object through BSResource_ReleaseRefObject)
// sub_14042a6a0: loads *a1 and tail-calls sub_14042f0b0 with it (EH-state thunk).
void BSResourceRefHolder::Destruct_14042a6a0() {
    SKD_FN(14042a6a0);
    BSResourceRefHolder* slot /* src: GUESS (low) */ = this;
    try {
        BSFaceGenDB_TRI_TriData_Release((BSResourceEntryRecord*)slot->unk00);
    } catch (...) {
        throw;
    }
}
