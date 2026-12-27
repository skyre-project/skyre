// DetectionListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DetectionListener.h
#include "types/DetectionListener.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;

// sub_14071d190  name: DetectionListener::~DetectionListener  // src: COMMONLIB (vtable slot 0x0: ~DetectionListener() override)
DetectionListener* DetectionListener::DeletingDtor(unsigned int freeFlags /* src: GUESS (high) */) {
    SKD_FN(14071d190);
    *((void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // bit 0 set: delete storage (0x10 bytes)
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
