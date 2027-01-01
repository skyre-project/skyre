// name: `anonymous namespace'::EventCallbackAdapter::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IStackCallbackFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
#include "polymorphic_object.h"
#include "types/_A0xa86607c4__ScenePhaseResultsCallBack.h"
#include "types/_A0x025735f6__EventCallbackAdapter.h"
#include <intrin.h>
// sub_1409f06a0: release this+0x20 subobject and refcounted this+0x18, optional free (flag&1), returns this
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSScript_IStackCallbackFunctor_dtor(void* a);  // 14149c780
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x025735f6__EventCallbackAdapter* sub_1409f06a0(_A0x025735f6__EventCallbackAdapter* self, unsigned flags /* src: GUESS (high) (bit 0 selects the free call below) */) {
    _A0x025735f6__EventCallbackAdapter* obj = self;  // src: GUESS (medium) (byte view of self for offset access)
    BSScript_Object_ReleaseHeld(&obj->objectToUnbind);  // src: GUESS (low)
    _A0xa86607c4__ScenePhaseResultsCallBack* refCounted = (_A0xa86607c4__ScenePhaseResultsCallBack*)self->eventCallback;  // src: GUESS (medium) (refcounted member at +0x18) [retyped refCounted -> _A0xa86607c4__ScenePhaseResultsCallBack: GUESS (confidence: medium), read off the code]
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
        ((PolymorphicObject*)refCounted)->DeletingDtor(1);  // vtable slot 0 (deleting dtor)
    BSScript_IStackCallbackFunctor_dtor(obj);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(obj, 0x28);
    return obj;  // src: GUESS (low)
}
