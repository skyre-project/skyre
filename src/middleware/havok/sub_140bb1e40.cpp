// name: BSRagdollContactListenerModifier::~BSRagdollContactListenerModifier  // src: LE_MAP (??1BSRagdollContactListenerModifier@@UAE@XZ, matched by the vtables it references: BSRagdollContactListenerModifier,hkpContactListener)
#include "types/hkMemoryAllocator.h"
#include "types/BSRagdollContactListenerModifier.h"
#include "global_names.h"  // global names
struct RefObj;
struct Obj;
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a03038[];
extern "C" char DAT_141a03108[];
extern "C" char DAT_1418664b0[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p, void* a2, unsigned v5, void* a4);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70

// BSRagdollContactListenerModifier: reset vtables, free contact array, release refs, base teardown, then deleting-dtor tail.
struct Opaque_140bb1e40_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140bb1e40_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140bb1e40(BSRagdollContactListenerModifier* self, Opaque_140bb1e40_a2* a2, void* unusedArg /* src: GUESS (low) */, Opaque_140bb1e40_a4* a4) {
    *(void**)self = BSRagdollContactListenerModifier_vftable;
    self->__vftable_hkpContactListener_ = BSRagdollContactListenerModifier_vftable_hkpContactListener;
    unsigned capacityAndFlags = self->ragdollRigidBodiesCapacityAndFlags;
    self->ragdollRigidBodiesSize = 0;
    if ((int)capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((void*)self->ragdollRigidBodiesData, (capacityAndFlags & 0x3fffffffu) << 3);
    }
    *(void**)&self->ragdollRigidBodiesData = 0;
    self->ragdollRigidBodiesCapacityAndFlags = 0x80000000u;
    void* bones = self->bones;
    if (bones)
        hkReferencedObject_RemoveReference((RefObj*)bones);
    self->bones = 0;
    void* contactEventPayload = (void*)self->contactEventPayload;
    if (contactEventPayload)
        hkReferencedObject_RemoveReference((RefObj*)contactEventPayload);
    *(void**)&self->contactEventPayload = 0;
    self->__vftable_hkpContactListener_ = hkpContactListener_vftable;
    hkStringPtr_dtor(&self->name, a2, capacityAndFlags, a4);
    return hkbNode_dtor_d1a70((Obj*)self);
}
