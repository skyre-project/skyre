// name: GFxLoadQueueEntryMT::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxLoadQueueEntryMT's vtable 141a2ad10 in the GFx 3.3.94 library)
// Scalar deleting dtor: vtable reset, release member at +0x20, conditional free (flags&1; &4 selects sized delete).
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2ad10.h"
#include "global_names.h"  // global names
// Opaque_140d40ce0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d40ce0_v4;
extern "C" char DAT_141a2ad10[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxLoadStates_delete_40be0(void*, int);  // 140d40be0

extern "C" GVClass_141a2ad10* sub_140d40ce0(GVClass_141a2ad10* self, unsigned flags) {
    *(char**)self = GFxLoadQueueEntryMT_vftable;
    Opaque_140d40ce0_v4* unk20 = (Opaque_140d40ce0_v4*)(self->unk20);
    if (unk20)
        GFxLoadStates_delete_40be0(unk20, 1);
    gfx::FinishDelete(self, flags, 0x28);
    return self;
}
