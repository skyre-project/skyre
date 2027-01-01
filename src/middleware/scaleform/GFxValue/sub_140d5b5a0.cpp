// name: GASMovieClipObject::Set__proto__::MemberVisitor::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.941, 1 matched callees agree; a local class of GASMovieClipObject::Set__proto__)
#include "types/Struct_140d1d870.h"
#include "types/GVClass_141a23598.h"
#include "global_names.h"
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a23598[];

// Releases the refcounted member at +8, resets vptr, optionally frees self (size 0x18).
extern "C" GVClass_141a23598* sub_140d5b5a0(GVClass_141a23598* self, unsigned flags) {
    Struct_140d1d870* p = (Struct_140d1d870*)self->unk08;
    if (p) {
        int v = p->refCount;
        if (v & 0x3ffffff) {
            p->refCount = v - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)p);
        }
    }
    *(void**)self = GASObjectInterface_MemberVisitor_vftable;
    if (flags & 1)
        ((void (*)(char*, int))operator_delete_sized)((char*)self, 0x18);
    return self;
}
