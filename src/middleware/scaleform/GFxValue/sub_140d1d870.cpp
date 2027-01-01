// name: GASGlobalContext::Init::MemberVisitor::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.941, 1 matched callees agree; a local class of GASGlobalContext::Init)
#include "types/Struct_140d1d870.h"
#include "types/GVClass_141a291c8.h"
#include "global_names.h"
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a23598[];

// Scalar deleting dtor: release refcounted member at +8, set vptr, optionally free (size 0x18).
extern "C" GVClass_141a291c8* sub_140d1d870(GVClass_141a291c8* self, unsigned flags) {
    Struct_140d1d870* unk08 = (Struct_140d1d870*)self->unk08;
    if (unk08) {
        int unk10 = unk08->refCount;
        if ((unk10 & 0x3ffffff) != 0) {
            unk08->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk08);
        }
    }
    ((void**)self)[0] = GASObjectInterface_MemberVisitor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x18);
    return self;
}
