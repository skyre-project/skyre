// name: hkbAttachmentManager::detach  // src: HAVOK_SDK (declared in hkbAttachmentManager.h; removes the constraint, takes the instance out and deletes it)
// sub_140afc2a0: init helper chain, release held refs, set vtables, tail-dispatch via TLS object vfunc +0x10.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140afc2a0.h"
#include <windows.h>
#include "global_names.h"  // global names

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbAttachmentManager_removeConstraint(void* a, void* b, Struct_140afc2a0*);  // 140afdb30
extern "C" void hkArray_removeFirstKeepOrder(void* a, void* b);  // 140afc4b0
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;

struct Opaque_140afc2a0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140afc2a0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140afc2a0(Opaque_140afc2a0_a1* self, Opaque_140afc2a0_a2* world /* src: GUESS (medium) */, Struct_140afc2a0* attachment /* src: GUESS (medium) */) {
    void* unk20;
    void* unk50;
    hkMemoryRouter* Value;
    hkbAttachmentManager_removeConstraint(self, world, attachment);
    hkArray_removeFirstKeepOrder(self, attachment);
    hkReferencedObject_RemoveReference((RefObj*)attachment->unk00);
    unk20 = attachment->unk20;
    if (unk20)
        hkReferencedObject_RemoveReference((RefObj*)unk20);
    unk50 = attachment->unk50;
    if (unk50)
        hkReferencedObject_RemoveReference((RefObj*)unk50);
    attachment->unk38 = hkBaseObject_vftable;
    attachment->unk08 = hkBaseObject_vftable;
    Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    return ((long long (*)(hkMemoryAllocator*, void**, int))(*(const hkMemoryAllocator_vtbl**)obj)->blockFree)(obj, (void**)attachment, 0x78);
}
