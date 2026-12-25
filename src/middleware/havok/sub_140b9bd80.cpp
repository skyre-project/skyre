// name: hkpDisplayBindingData::RigidBody::~RigidBody  // src: EXE (RTTI: slot 0 of hkpDisplayBindingData::RigidBody's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpDisplayBindingData__RigidBody.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;

extern "C" void* sub_140b9bd80(hkpDisplayBindingData__RigidBody* a1, char a2) {
    hkpDisplayBindingData__RigidBody* self = a1;
    hkReferencedObject* v4 = self->displayObjectPtr;
    if (v4)
        hkReferencedObject_RemoveReference((RefObj*)v4);
    self->displayObjectPtr = 0;
    hkpRigidBody* v5 = self->rigidBody;
    if (v5)
        hkReferencedObject_RemoveReference((RefObj*)v5);
    self->rigidBody = 0;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(a1, 0x60);
        return a1;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned v7 = (w == 0xFFFF) ? 0x60u : (unsigned)w;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(a1, v7);
    return a1;
}
