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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b9bd80(hkpDisplayBindingData__RigidBody* bindRec /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    hkpDisplayBindingData__RigidBody* self = bindRec;
    hkReferencedObject* dispObj = self->displayObjectPtr;
    if (dispObj)
        hkReferencedObject_RemoveReference((RefObj*)dispObj);
    self->displayObjectPtr = 0;
    hkpRigidBody* rigidPtr = self->rigidBody;
    if (rigidPtr)
        hkReferencedObject_RemoveReference((RefObj*)rigidPtr);
    self->rigidBody = 0;
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return bindRec;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(bindRec, 0x60);
        return bindRec;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned allocSize = (w == 0xFFFF) ? 0x60u : (unsigned)w;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(bindRec, allocSize);
    return bindRec;
}
