// name: `anonymous namespace'::EventCallbackAdapter::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IStackCallbackFunctor; the LE vtable of the same class and base has the same number of slots (4) and this function there)
// sub_1409ee490: release a1[3] via vcall slot 1, release a1[4] via helpers, then forward a2 to sub_141491a00.
#include "types/REFREventCallbacks__IEventCallback.h"
#include "types/_A0x025735f6__EventCallbackAdapter.h"
#include "types/BSScript__Object.h"
struct BSScript__ObjectBindPolicy;
struct Variant;
extern "C" long long BSScript_ObjectBindPolicy_UnbindObject(BSScript__ObjectBindPolicy* a, void* b);  // 141489c10
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

extern "C" void sub_1409ee490(_A0x025735f6__EventCallbackAdapter* self /* src: GUESS (low) */, Variant* variant /* src: GUESS (medium) */) {
    try {
        REFREventCallbacks__IEventCallback* first = (REFREventCallbacks__IEventCallback*)self->eventCallback;  // src: GUESS (medium)
        if (first)
            first->operator_();
        if (self->objectToUnbind) {
            BSScript_ObjectBindPolicy_UnbindObject((BSScript__ObjectBindPolicy*)self->bindPolicy, &self->objectToUnbind);
            BSScript__Object* second = (BSScript__Object*)self->objectToUnbind;  // src: GUESS (medium)
            if (second) {
                self->objectToUnbind = 0;
                second->ReleaseAndFree();
            }
        }
        BSScript_Variable_Cleanup(variant);
    } catch (...) {
        throw;
    }
}
