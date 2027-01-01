// name: hkpDisplayBindingData::RigidBody::~RigidBody  // src: EXE (RTTI: slot 0 of hkpDisplayBindingData::RigidBody's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpDisplayBindingData__RigidBody.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b9bd80(hkpDisplayBindingData__RigidBody* bindRec /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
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
    havok::FinishDelete(bindRec, flags, 0x60);
    return bindRec;
}
