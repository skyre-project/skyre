// name: BSTEventSink<DaysJailed::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@DaysJailed; scalar deleting destructor stores vtbl_1419159a0)
// BSTEventSink<DaysJailed::Event> scalar deleting dtor: set vptr; if (flags&1) free(this, 8); return this
#include "types/_A0x76ca921f__DaysJailedToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419159a0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x76ca921f__DaysJailedToMiscStatHandler* sub_14066df40(_A0x76ca921f__DaysJailedToMiscStatHandler* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *((void**)self) = BSTEventSink_DaysJailed_Event_vftable;  // store the BSTEventSink<DaysJailed::Event> vptr
    if ((flags & 1) != 0)  // bit 0 set: free the object after the destructor body
        operator_delete_sized(self, 8u);
    return self;  // src: GUESS (low)
}
