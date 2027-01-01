// name: GFxDrawTextImpl::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxDrawTextImpl's vtable 141a9ca50 in the GFx 3.3.94 library)
#include "gfx_delete.h"
#include "types/GFxDrawTextImpl.h"
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_141180b50_unk10Obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141180b50_unk10Obj;

// Opaque_141180b50_unk18Obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141180b50_unk18Obj;
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a9c8b0[];
extern "C" char DAT_141a9ca50[];
extern "C" long long GAutoPtr_GFxDrawTextImpl_UserRendererData_dtor(void* a);  // 1411807e0
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
struct Struct_140e0b610;

// sub_141180b50: vtable-set teardown of object at a1; releases members, base dtor, optional free (a2&1)
extern "C" GFxDrawTextImpl* sub_141180b50(GFxDrawTextImpl* self, unsigned flags /* src: GUESS (medium) */) {
    void* handle = self->colorMatrix;  // src: GUESS (low)
    ((self->vtbl)) = (const GVClass_141a9c8b0_vtbl *)GFxDrawTextImpl_vftable_3;
    if (handle) {
        void* obj = GMemory_pGlobalHeap;  // src: GUESS (low)
        ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, handle);
        (self->colorMatrix) = 0;
    }
    // releases the refcounted handle held at +0x68
    GAutoPtr_GFxDrawTextImpl_UserRendererData_dtor(&self->userRendererData);
    Opaque_141180b50_unk18Obj* unk18Obj = (Opaque_141180b50_unk18Obj*)(self->docView);  // src: GUESS (low)
    if (unk18Obj)
        GRefCountNTSImpl_Release(unk18Obj);
    Opaque_141180b50_unk10Obj* unk10Obj = (Opaque_141180b50_unk10Obj*)self->drawTextManager;  // src: GUESS (low)
    if (unk10Obj)
        GRefCountNTSImpl_Release(unk10Obj);
    ((self->vtbl)) = (const GVClass_141a9c8b0_vtbl *)Scaleform_vftable_with_Destruct_80ae0;
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, 0x80);
    return self;
}
