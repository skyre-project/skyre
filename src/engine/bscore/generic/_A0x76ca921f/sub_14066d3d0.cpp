// name: `anonymous namespace'::BookReadToMiscStatHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<BooksRead::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Scalar deleting dtor for BSTEventSink<BooksRead::Event>: set vtable, conditionally free (size 8).
#include "types/_A0x76ca921f__BookReadToMiscStatHandler.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_141915718[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x76ca921f__BookReadToMiscStatHandler* sub_14066d3d0(_A0x76ca921f__BookReadToMiscStatHandler* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = BSTEventSink_BooksRead_Event_vftable;
    // Bit 0 of flags requests that the object itself be freed (deleting dtor).
    if ((flags & 1) != 0) {
        operator_delete_sized(self, 8u);
    }
    return self;  // src: GUESS (low)
}
