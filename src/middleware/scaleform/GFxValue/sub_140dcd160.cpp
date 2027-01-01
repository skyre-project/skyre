// name: GASSharedObjectPtr::`scalar deleting destructor'  // src: SCALEFORM_SDK (similar code, object vote 0.941, 1 matched callees agree; declared void * GASSharedObjectPtr::`scalar deleting destructor'(unsigned int))
// sub_140dcd160: vtable set, release held refcounted member at +8, conditional delete(this,0x10) when flags&1; returns this.
#include "types/GVClass_141a37a48.h"
#include "global_names.h"

namespace {
// Struct_140dcd160_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcd160_v4 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dcd160_v4) == 0x18, "Struct_140dcd160_v4 layout");
}
extern "C" char DAT_141a37a48[];
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" GVClass_141a37a48* sub_140dcd160(GVClass_141a37a48* self, unsigned flags) {
    *(void**)self = GASSharedObjectPtr_vftable;
    Struct_140dcd160_v4* unk08 = (Struct_140dcd160_v4*)self->unk08;
    if (unk08) {
        unsigned unk10 = unk08->refCount;
        if (unk10 & 0x3ffffff) {
            unk08->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk08);
        }
    }
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x10u);
    return self;
}
