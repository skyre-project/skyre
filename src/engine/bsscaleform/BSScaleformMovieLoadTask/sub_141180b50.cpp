// name: GFxDrawTextImpl::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxDrawTextImpl's vtable 141a9ca50 in the GFx 3.3.94 library)
#include "types/GFxDrawTextImpl.h"
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_141180b50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141180b50_self {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141180b50_self) == 0x8, "Struct_141180b50_self layout");
}

// Opaque_141180b50_unk10Obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141180b50_unk10Obj;

// Opaque_141180b50_unk18Obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141180b50_unk18Obj;
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a9c8b0[];
extern "C" char DAT_141a9ca50[];
extern "C" long long GAutoPtr_GFxDrawTextImpl_UserRendererData_dtor(void* a);  // 1411807e0
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
struct Struct_140e0b610;

// sub_141180b50: vtable-set teardown of object at a1; releases members, base dtor, optional free (a2&1)
extern "C" GFxDrawTextImpl* sub_141180b50(GFxDrawTextImpl* self, unsigned int flags /* src: GUESS (medium) */) {
    void* handle = self->colorMatrix;  // src: GUESS (low)
    ((((Struct_141180b50_self*)self)->unk00)) = GFxDrawTextImpl_vftable_3;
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
    ((((Struct_141180b50_self*)self)->unk00)) = Scaleform_vftable_with_Destruct_80ae0;
    GRefCountImplCore_dtor_f3100(self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            void* obj = GMemory_pGlobalHeap;  // src: GUESS (low)
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, self);
            return self;
        }
        // flag 4 selects a sized free
        crt_global_delete(self, 0x80);
    }
    return self;
}
