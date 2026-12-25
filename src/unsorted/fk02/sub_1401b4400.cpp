// name: TES::~TES`adjustor{96}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk (this - 0x60) to scalar deleting destructor sub_1401b4660.
#include "types/TES.h"
#include "skd_derived.h"

extern "C" TES* sub_1401b4400(BSTEventSinkT<BSResource__ArchiveStreamOpenedEvent>* self, char flag) {
    return (TES*)SKD_DERIVED(TES, self)->DeletingDtor(flag);
}
