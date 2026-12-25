// name: BSTEventSink<SkillIncrease::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@SkillIncrease; scalar deleting destructor stores vtbl_141915790)
// BSTEventSink<SkillIncrease::Event> scalar deleting dtor: set vptr; if (flags & 1) free(this, 8); return this.
#include "types/_A0x76ca921f__SkillIncreaseToMiscStatHandler.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_141915790[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x76ca921f__SkillIncreaseToMiscStatHandler* sub_14066d5e0(_A0x76ca921f__SkillIncreaseToMiscStatHandler* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)self = BSTEventSink_SkillIncrease_Event_vftable;
    // bit 0 set: the object was heap-allocated, so free it
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
