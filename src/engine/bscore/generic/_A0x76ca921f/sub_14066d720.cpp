// name: BSTEventSink<WordUnlocked::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@WordUnlocked; scalar deleting destructor stores vtbl_1419157f0)
// BSTEventSink<WordUnlocked::Event> scalar deleting dtor: set vptr; if (flags & 1) free(this, 8); return this.
#include "types/_A0x76ca921f__ordUnlockedToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419157f0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x76ca921f__ordUnlockedToMiscStatHandler* sub_14066d720(_A0x76ca921f__ordUnlockedToMiscStatHandler* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    // Store the BSTEventSink vtable pointer into the object.
    *((void**)self) = BSTEventSink_WordUnlocked_Event_vftable;
    // Bit 0 of flags requests freeing the object (deleting-destructor behaviour).
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;
}
