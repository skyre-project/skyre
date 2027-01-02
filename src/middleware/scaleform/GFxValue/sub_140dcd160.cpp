// name: GASSharedObjectPtr::`scalar deleting destructor'  // src: SCALEFORM_SDK (similar code, object vote 0.941, 1 matched callees agree; declared void * GASSharedObjectPtr::`scalar deleting destructor'(unsigned int))
// sub_140dcd160: vtable set, release held refcounted member at +8, conditional delete(this,0x10) when flags&1; returns this.
#include "types/GVClass_141a37a48.h"
#include "types/GRefCountBaseGC_323.h"
#include "global_names.h"

extern "C" char DAT_141a37a48[];
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" GVClass_141a37a48* sub_140dcd160(GVClass_141a37a48* self, unsigned flags) {
    *(void**)self = GASSharedObjectPtr_vftable;
    GRefCountBaseGC_323* unk08 = (GRefCountBaseGC_323*)self->unk08;
    if (unk08) {
        unsigned unk10 = unk08->RefCount;
        if (unk10 & 0x3ffffff) {
            unk08->RefCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk08);
        }
    }
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x10u);
    return self;
}
