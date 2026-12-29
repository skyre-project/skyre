// name: GASObject::~GASObject  // src: SCALEFORM_SDK (called from a matched function 0.786, 5 matched callees agree; declared GASObject::~GASObject(void))
// sub_140d116d0 -- destructor body of a multiply-inherited object (vtbls 141a27f20 @+0x00, 141a27f68 @+0x20,
// final base vtbl 141a27c18): release cached handle at +0x58 through the global manager's vfn[0x60]; drop the two
// intrusive-refcounted members at +0x40/+0x48 (low 26 bits = count) unless the corresponding flag bit (byte +0x50,
// bit1 / bit0) says they're not owned; destroy sub-objects +0x38 and +0x20; reset vtbl to the base.
#include "types/GASObject.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141a27f20[], vtbl_141a27f68[], vtbl_141a27c18[];
extern "C" void GHashSetBase_dtor(void*);  // 140d115b0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void*);  // 140cf6c80
extern "C" void GHashSetBase_dtor_11640(void*);  // 140d11640
extern "C" void GASObjectInterface_dtor(void*);  // 140d117b0
namespace {
struct VObj {
    void** vt;
};
}
extern "C" VObj* DAT_143275ae0;

extern "C" void sub_140d116d0(GASObject* self) {
    void* h = self->pWatchpoints;
    self->__vftable = vtbl_141a27f20;
    self->objectInterfaceVtable = vtbl_141a27f68;
    if (h) {
        GHashSetBase_dtor(h);
        ((void (*)(void*, void*))GMemory_pGlobalHeap->vt[0x60 / 8])(GMemory_pGlobalHeap, h);
    }
    unsigned flags = self->ResolveHandler_Flags;
    if (!(flags & 2)) {
        char* q = ((char*)self->ResolveHandler_Function);
        if (q) {
            unsigned* w = (unsigned*)(q + 0x10);
            if (*w & 0x3ffffff) {
                *w = *w - 1;
                GRefCountBaseGC_323_ReleaseInternal(q);
                flags = self->ResolveHandler_Flags;
            }
        }
    }
    self->ResolveHandler_Function = 0;
    if (!(flags & 1)) {
        char* q = (char*)self->ResolveHandler_LocalFrame;
        if (q) {
            unsigned* w = (unsigned*)(q + 0x10);
            if (*w & 0x3ffffff) {
                *w = *w - 1;
                GRefCountBaseGC_323_ReleaseInternal(q);
            }
        }
    }
    self->ResolveHandler_LocalFrame = 0;
    GHashSetBase_dtor_11640(&self->Members);
    GASObjectInterface_dtor(&self->objectInterfaceVtable);
    self->__vftable = vtbl_141a27c18;
}
