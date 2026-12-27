// name: `anonymous namespace'::EventCallbackAdapter::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IStackCallbackFunctor; the LE vtable of the same class and base has the same number of slots (4) and this function there)
// sub_1409ee490: release a1[3] via vcall slot 1, release a1[4] via helpers, then forward a2 to sub_141491a00.
#include "types/REFREventCallbacks__IEventCallback.h"
#include "types/_A0x025735f6__EventCallbackAdapter.h"
#include "types/BSScript__Object.h"
struct BSScript__ObjectBindPolicy;
extern "C" long long BSScript_ObjectBindPolicy_UnbindObject(BSScript__ObjectBindPolicy* a, void* b) throw(...);  // 141489c10
extern "C" void BSScript_Variable_Cleanup(void* v) throw(...);  // 141491a00

namespace {
// by-value argument of sub_1409ee490: a 16-byte variant that its destructor releases in place
struct VariantArg_1409ee490 {
    unsigned long long unk00;  // 00  src: GUESS (low)
    unsigned long long unk08;  // 08  src: GUESS (low)
    ~VariantArg_1409ee490() { BSScript_Variable_Cleanup(this); }
};

// the object is released when the guard leaves its block
struct ObjectRelease_1409ee490 {
    BSScript__Object* object;
    ~ObjectRelease_1409ee490() { object->ReleaseAndFree(); }
};
}

// body: MUDCRAB (unmapped/support/Owner9ee490.cpp)
extern "C" void sub_1409ee490(_A0x025735f6__EventCallbackAdapter* self /* src: GUESS (low) */, VariantArg_1409ee490 variant /* src: GUESS (medium) */) throw(...) {
    REFREventCallbacks__IEventCallback* first = (REFREventCallbacks__IEventCallback*)self->eventCallback;  // src: GUESS (medium)
    if (first)
        first->operator_();
    if (self->objectToUnbind) {
        BSScript_ObjectBindPolicy_UnbindObject((BSScript__ObjectBindPolicy*)self->bindPolicy, &self->objectToUnbind);
        BSScript__Object* second = (BSScript__Object*)self->objectToUnbind;  // src: GUESS (medium)
        if (second) {
            self->objectToUnbind = 0;
            ObjectRelease_1409ee490 release = {second};
        }
    }
}
