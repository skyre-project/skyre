// name: Actor::ClearHeadTracking  // src: GUESS (confidence: low) (resolves handle, conditionally calls UpdateHeadTrackAngles, then releases refcount at +0x28)
#include "types/NiAVObject.h"
#include "types/Actor.h"
#include "types/FootIKUtils.h"
#include <intrin.h>
// sub_140783d20: resolve object via sub_1402676c0, vcall checks, conditional cleanup, then refcount release at +0x28.
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void sub_140687590(Actor* self);

extern "C" unsigned long long sub_140783d20(unsigned* handle /* src: GUESS (medium) */) {
    // Resolve the BSPointerHandle to a raw object pointer.
    Actor* resolvedObj = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(handle, &resolvedObj);
    Actor* obj = resolvedObj;  // src: GUESS (medium)
    char inRagdoll = obj->ShouldBeRagdolled();  // src: GUESS (high)
    NiAVObject* child = obj->Get3D2();  // src: GUESS (low)
    if (child) {
        NiAVObject* node = obj->Get3D2();  // src: GUESS (low)
        unsigned flags = node->flags;  // src: GUESS (low)
        if (((flags >> 20) & 1) == 0) {
            if ((obj->actorState1.lifeState & 0x3c000) == 0 && !inRagdoll)
                ((FootIKUtils*)obj)->ApplyFootIKErrorFeedback();
            sub_140687590(obj);
        }
    }
    obj->UpdateNoAI(0.0f);
    // Release the reference count at +0x28; the last release goes through the +0x20 holder.
    unsigned oldCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (medium)
    unsigned newCount = oldCount - 1;  // src: GUESS (medium)
    if ((newCount & 0x3ff) == 0)
        return ((unsigned long long (*)(BSHandleRefObject*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*obj))->DeleteThis)(&static_cast<BSHandleRefObject&>(*obj));  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1; tail call keeps rax)
    return newCount;  // src: GUESS (low)
}
