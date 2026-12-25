// name: BSTEventSink<ItemsPickpocketed::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@ItemsPickpocketed; scalar deleting destructor stores vtbl_141915a30)
// BSTEventSink<ItemsPickpocketed::Event> scalar deleting dtor: set vtable, optional free(this, 8), return this.
#include "types/_A0x76ca921f__ItemsPickpocketedToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141915a30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x76ca921f__ItemsPickpocketedToMiscStatHandler* sub_14066e130(_A0x76ca921f__ItemsPickpocketedToMiscStatHandler* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)self = BSTEventSink_ItemsPickpocketed_Event_vftable;
    // bit 0 of flags requests freeing the object (scalar deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
