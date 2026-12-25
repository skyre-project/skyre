// name: BSTEventSink<WordLearned::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@WordLearned; scalar deleting destructor stores vtbl_1419157c0)
// BSTEventSink<WordLearned::Event> scalar deleting dtor: set vptr, optional free(this, 8), return this
#include "types/_A0x76ca921f__ordLearnedToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1419157c0[];

extern "C" _A0x76ca921f__ordLearnedToMiscStatHandler* sub_14066d680(_A0x76ca921f__ordLearnedToMiscStatHandler* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    // vptr is reset to the base BSTEventSink vtable before any free
    *(char**)self = BSTEventSink_WordLearned_Event_vftable;
    // bit 0 of flags requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8u);
    return self;  // src: GUESS (low)
}
