// name: GASDoInitAction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GASDoInitAction's vtable 141a292a8 in the GFx 3.3.94 library)
// sub_140d1d3c0: release owned child at +8, set vtable, optionally free self (size 0x10) when bit0 of flags set.
#include "types/GASDoInitAction.h"
#include "global_names.h"
// Opaque_140d1d3c0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d1d3c0_v4;
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a28d18[];

extern "C" GASDoInitAction* sub_140d1d3c0(GASDoInitAction* self, unsigned flags) {
    Opaque_140d1d3c0_v4* unk08 = (Opaque_140d1d3c0_v4*)(self->unk08);
    if (unk08)
        RefCountImpl_Release(unk08);
    ((void**)self)[0] = GASExecuteTag_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
