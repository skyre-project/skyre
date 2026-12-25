// name: Journal_SystemTab::~Journal_SystemTab`adjustor{24}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk (-0x18) to scalar deleting destructor sub_1409a7f90.
#include "types/Journal_SystemTab.h"
#include "skd_derived.h"

extern "C" Journal_SystemTab* sub_1409a7f2c(BSTEventSinkT<BSSaveDataEvent>* a1, char a2) {
    return (Journal_SystemTab*)(SKD_DERIVED(Journal_SystemTab, a1)->DeletingDtor(a2));
}
