// name: BSTEventSink<CriticalHitEvent::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@CriticalHitEvent; scalar deleting destructor stores vtbl_1419159d0)
// BSTEventSink<CriticalHitEvent::Event> scalar deleting dtor: set vptr, optional delete(this,8), return this
#include "types/_A0x76ca921f__CriticalHitToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419159d0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x76ca921f__CriticalHitToMiscStatHandler* sub_14066e010(_A0x76ca921f__CriticalHitToMiscStatHandler* self /* src: GUESS (high) */, char deleteFlag /* src: GUESS (medium) */) {
    *(void**)self = BSTEventSink_CriticalHitEvent_Event_vftable;
    // bit 0 requests freeing the object (scalar deleting destructor)
    if (deleteFlag & 1)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
