// hkbClientCharacterState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbClientCharacterState.h
#include "types/hkMemoryAllocator.h"
#include "types/hkbClientCharacterState.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
// Opaque_141104330_pA0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141104330_pA0;
namespace {
struct RefObj;
struct Alloc140aa66b0;

struct HkAlloc {
    void (**vtbl)(HkAlloc*, void*, unsigned int);
};
}
extern "C" char vtbl_141a97e40[];
extern "C" char vtbl_141820b98[];
extern "C" HkAlloc DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);
extern "C" void hkMapBase_dtor();
extern "C" void hkMapBase_clearAndDeallocate_a66b0(void* arr, void* alloc);
extern "C" void hkStringPtr_dtor(void* self, unsigned int a2, long long a3);

// sub_141104330  name: hkbClientCharacterState::~hkbClientCharacterState  // src: EXE (RTTI hkbClientCharacterState; destructor stores vtbl_141a97e40)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkbClientCharacterState::~hkbClientCharacterState
void hkbClientCharacterState::Destruct_141104330() {
    SKD_FN(141104330);
    Opaque_141104330_pA0* pA0 = (Opaque_141104330_pA0*)this->nodeIdToInternalStateMap;
    ((*(void**)this)) = vtbl_141a97e40;
    if (pA0) {
        hkMapBase_clearAndDeallocate_a66b0(pA0, &hkContainerHeapAllocator_s_alloc);
        hkMapBase_dtor();
        void*** tls = (void***)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void** mem = tls[0xb];
        ((hkMemoryAllocator*)mem)->blockFree(pA0, 0x10);
    }

    int cap10c = this->rigidAttachmentTransforms.capacityAndFlags;
    this->rigidAttachmentTransforms.size = 0;
    if (cap10c >= 0) {
        hkContainerHeapAllocator_s_alloc.vtbl[4](&hkContainerHeapAllocator_s_alloc, this->rigidAttachmentTransforms.data, (unsigned int)(cap10c & 0x3fffffff) * 0x30u);
    }
    this->rigidAttachmentTransforms.data = 0;
    this->rigidAttachmentTransforms.capacityAndFlags = 0x80000000u;

    int capFc = this->poseModelSpace.capacityAndFlags;
    this->poseModelSpace.size = 0;
    if (capFc >= 0) {
        hkContainerHeapAllocator_s_alloc.vtbl[4](&hkContainerHeapAllocator_s_alloc, this->poseModelSpace.data, (unsigned int)(capFc & 0x3fffffff) * 0x30u);
    }
    this->poseModelSpace.data = 0;
    this->poseModelSpace.capacityAndFlags = 0x80000000u;

    RefObj* internalStateRef = (RefObj*)this->behaviorInternalState;
    if (internalStateRef) {
        hkReferencedObject_RemoveReference((hkReferencedObject*)internalStateRef);
    }
    this->behaviorInternalState = 0;

    RefObj* behaviorDataRef = (RefObj*)this->behaviorData;
    if (behaviorDataRef) {
        hkReferencedObject_RemoveReference((hkReferencedObject*)behaviorDataRef);
    }
    this->behaviorData = 0;

    hkStringPtr_dtor(&this->fullPathToProject, 0, 0);
    hkStringPtr_dtor(&this->templateName, 0, 0);
    hkStringPtr_dtor(&this->instanceName, 0, 0);

    int cap6c = this->activeVariableIds.capacityAndFlags;
    this->activeVariableIds.size = 0;
    if (cap6c >= 0) {
        hkContainerHeapAllocator_s_alloc.vtbl[4](&hkContainerHeapAllocator_s_alloc, this->activeVariableIds.data, (unsigned int)(cap6c & 0x3fffffff) * 2u);
    }
    this->activeVariableIds.data = 0;
    this->activeVariableIds.capacityAndFlags = 0x80000000u;

    int cap5c = this->activeEventIds.capacityAndFlags;
    this->activeEventIds.size = 0;
    if (cap5c >= 0) {
        hkContainerHeapAllocator_s_alloc.vtbl[4](&hkContainerHeapAllocator_s_alloc, this->activeEventIds.data, (unsigned int)(cap5c & 0x3fffffff) * 2u);
    }
    this->activeEventIds.data = 0;
    this->activeEventIds.capacityAndFlags = 0x80000000u;

    RefObj** arr40 = (RefObj**)this->auxiliaryInfo.data;
    for (intptr_t i = this->auxiliaryInfo.size - 1; i >= 0; --i) {
        RefObj* item = arr40[i];
        if (item) {
            hkReferencedObject_RemoveReference((hkReferencedObject*)item);
        }
        arr40[i] = 0;
    }

    int cap4c = this->auxiliaryInfo.capacityAndFlags;
    this->auxiliaryInfo.size = 0;
    if (cap4c >= 0) {
        hkContainerHeapAllocator_s_alloc.vtbl[4](&hkContainerHeapAllocator_s_alloc, this->auxiliaryInfo.data, (unsigned int)(cap4c & 0x3fffffff) * 8u);
    }
    this->auxiliaryInfo.data = 0;
    this->auxiliaryInfo.capacityAndFlags = 0x80000000u;

    int cap3c = this->externalEventIds.capacityAndFlags;
    this->externalEventIds.size = 0;
    if (cap3c >= 0) {
        hkContainerHeapAllocator_s_alloc.vtbl[4](&hkContainerHeapAllocator_s_alloc, this->externalEventIds.data, (unsigned int)(cap3c & 0x3fffffff) * 2u);
    }
    this->externalEventIds.data = 0;
    this->externalEventIds.capacityAndFlags = 0x80000000u;

    int cap2c = this->rigidSkinIds.capacityAndFlags;
    this->rigidSkinIds.size = 0;
    if (cap2c >= 0) {
        hkContainerHeapAllocator_s_alloc.vtbl[4](&hkContainerHeapAllocator_s_alloc, this->rigidSkinIds.data, (unsigned int)(cap2c & 0x3fffffff) * 8u);
    }
    this->rigidSkinIds.data = 0;
    this->rigidSkinIds.capacityAndFlags = 0x80000000u;

    int cap1c = this->deformableSkinIds.capacityAndFlags;
    this->deformableSkinIds.size = 0;
    if (cap1c >= 0) {
        hkContainerHeapAllocator_s_alloc.vtbl[4](&hkContainerHeapAllocator_s_alloc, this->deformableSkinIds.data, (unsigned int)(cap1c & 0x3fffffff) * 8u);
    }
    this->deformableSkinIds.data = 0;
    this->deformableSkinIds.capacityAndFlags = 0x80000000u;

    ((*(void**)this)) = vtbl_141820b98;
}
