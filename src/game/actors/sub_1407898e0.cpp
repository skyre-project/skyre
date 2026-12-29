// name: UpdateActorFromHandle  // src: GUESS (confidence: medium) (resolves handle via GetSmartPointer, runs a chain of Actor update calls, then releases the refcount)
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
}
struct AIProcess;
struct Actor;
struct VATS;
// sub_1407898e0: resolve handle, run per-object update chain, then release the ref-counted object at +0x20.
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" float VATS_GetTargetUpdateMult(VATS* self);  // 1408083d0
extern "C" unsigned char Actor_UpdateHavokTransforms(Actor* p);  // 14067da60
extern "C" void AIProcess_UpdateKnockState(AIProcess* a, Actor* b);  // 140723b60
extern "C" bool Actor_UpdateTrackingAndEmotions(Actor* p, float f);  // 14067d930
extern "C" float DAT_143275608;
extern "C" char* DAT_1431a5720;

extern "C" int sub_1407898e0(int handle /* src: GUESS (high) */) {
    unsigned handleValue = handle;  // src: GUESS (medium)
    TESObjectREFR* objectOut = 0;  // src: GUESS (medium)
    char result = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handleValue, &objectOut);  // src: GUESS (medium)
    Actor* actor = (Actor*)objectOut;  // src: GUESS (medium)
    if (actor) {
        float scale = VATS_GetTargetUpdateMult((VATS*)VATS_pInstance) * appTimer_2;  // src: GUESS (low)
        Actor_UpdateHavokTransforms(actor);
        actor->UpdateAnimation_Controllers();
        actor->UpdateAnimation_RootDelays();
        actor->UpdateAnimation_GraphManager(scale);
        AIProcess_UpdateKnockState(actor->currentProcess, actor);
        result = Actor_UpdateTrackingAndEmotions(actor, scale);
    }
    if (actor) {
        // release the ref count; destroy path when the low bits wrap to zero
        unsigned newRefCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&actor->_refCount, -1) - 1;  // src: GUESS (medium)
        result = newRefCount;
        if ((newRefCount & 0x3ff) == 0) {
            result = ((char (*)(char*))((const BSHandleRefObject_vtbl*)((((Struct_VATS_target*)actor)->unk20)))->DeleteThis)((char*)&(((Struct_VATS_target*)actor)->unk20));
        }
    }
    return result;
}
