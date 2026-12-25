// name: BSTEventSink<FinePaid::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@FinePaid; scalar deleting destructor stores vtbl_141915910)
// BSTEventSink<FinePaid::Event> scalar deleting destructor: set vtable, optionally free (size 8), return this.
#include "types/_A0x76ca921f__FinesPaidToMiscStatHandler.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141915910[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" _A0x76ca921f__FinesPaidToMiscStatHandler* sub_14066dd40(_A0x76ca921f__FinesPaidToMiscStatHandler* self, char flags /* src: GUESS (medium) (bit 0 gates the free) */) {
    *(char**)self = BSTEventSink_FinePaid_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8u);
    return self;
}
