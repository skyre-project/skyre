// name: GASValueProperty::`scalar deleting destructor'_140d0c220  // src: SCALEFORM_SDK (slot 2 of GASValueProperty's vtable 141a27c48 in the GFx 3.3.94 library)
// sub_140d0c220: refcounted-member destructor / deleting variant (vtable reset, release 4 members, optional free)
#include "types/GMemoryHeap.h"
#include "types/GASValueProperty.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d0c220_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0c220_p {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0c220_p) == 0x14, "Struct_140d0c220_p layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a27c18[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GASValueProperty* sub_140d0c220(GASValueProperty* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    unsigned char f = self->SetterMethod_Flags;
    if ((f & 2) == 0) {
        Struct_140d0c220_p* p = (Struct_140d0c220_p*)self->SetterMethod_Function;
        if (p) {
            int rc = p->refCount;
            if ((rc & 0x3ffffff) != 0) {
                p->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
                f = self->SetterMethod_Flags;
            }
        }
    }
    self->SetterMethod_Function = 0;
    if ((f & 1) == 0) {
        Struct_140d0c220_p* p = (Struct_140d0c220_p*)self->SetterMethod_LocalFrame;
        if (p) {
            int rc = p->refCount;
            if ((rc & 0x3ffffff) != 0) {
                p->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
            }
        }
    }
    self->SetterMethod_LocalFrame = 0;
    unsigned char g = self->GetterMethod_Flags;
    if ((g & 2) == 0) {
        Struct_140d0c220_p* p = (Struct_140d0c220_p*)self->GetterMethod_Function;
        if (p) {
            int rc = p->refCount;
            if ((rc & 0x3ffffff) != 0) {
                p->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
                g = self->GetterMethod_Flags;
            }
        }
    }
    self->GetterMethod_Function = 0;
    if ((g & 1) == 0) {
        Struct_140d0c220_p* p = (Struct_140d0c220_p*)self->GetterMethod_LocalFrame;
        if (p) {
            int rc = p->refCount;
            if ((rc & 0x3ffffff) != 0) {
                p->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
            }
        }
    }
    self->GetterMethod_LocalFrame = 0;
    *(void**)self = GRefCountBaseGC_323_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x50);
    }
    return self;
}
