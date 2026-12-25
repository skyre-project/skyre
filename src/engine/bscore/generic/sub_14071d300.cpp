// name: `anonymous namespace'::StandardDetectionListener::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
#include "types/_A0xa8bc47b4__StandardDetectionListener.h"
#include <intrin.h>
// NiRefObject scalar deleting dtor: set vtbl, lock dec global refcount, optionally free(this,16), return this.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0xa8bc47b4__StandardDetectionListener* sub_14071d300(_A0xa8bc47b4__StandardDetectionListener* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    // Restore the NiRefObject vtable before any further use of the object.
    *(void**)self = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // Bit 0 of flags requests freeing the storage (size 0x10).
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
