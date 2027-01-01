// name: GASDoAction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GASDoAction's vtable 141a29268 in the GFx 3.3.94 library)
// sub_140d1d370: class dtor body (vptr store, release member at +8, optional sized delete when flag bit0 set); returns this
// Opaque_140d1d370_m: an object the code only passes on; src: SHAPE (class not known)
#include "types/GASDoAction.h"
#include "global_names.h"
struct Opaque_140d1d370_m;

extern "C" char DAT_141a28d18[];
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140d1d370(GASDoAction* self, unsigned flag) {
    GASDoAction* p = self;
    Opaque_140d1d370_m* m = (Opaque_140d1d370_m*)(p->actionBuffer);
    if (m)
        RefCountImpl_Release(m);
    (*(void**)p) = GASExecuteTag_vftable;
    if (flag & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
