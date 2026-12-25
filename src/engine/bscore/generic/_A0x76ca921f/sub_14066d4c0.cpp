// name: `anonymous namespace'::LevelIncreaseToMiscStatHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<LevelIncrease::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14066d4c0: BSTEventSink<LevelIncrease::Event> scalar deleting dtor (vtbl set; if (flags&1) delete(this,8); return this)
#include "types/_A0x76ca921f__LevelIncreaseToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141915748[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x76ca921f__LevelIncreaseToMiscStatHandler* sub_14066d4c0(_A0x76ca921f__LevelIncreaseToMiscStatHandler* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = BSTEventSink_LevelIncrease_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
