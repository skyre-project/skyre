// name: GRefCountBase::`scalar deleting destructor'_140d090f0  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object through the Scaleform heap)
// sub_140d090f0: calls sub_140cf3100(a1), then conditionally dispatches via global vtable slot 0x60 or sub_141177a80(a1,0x10); returns a1.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140d090f0(void** self, unsigned flags) {
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
