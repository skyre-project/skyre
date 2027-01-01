// name: `anonymous namespace'::StandardDetectionListener::DetectionUpdated  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of DetectionListener; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
#include "types/NiRefObject.h"
#include "types/DetectionState.h"
#include "types/_A0xa8bc47b4__StandardDetectionListener.h"
#include "types/ActorKnowledge.h"
#include <intrin.h>
// Conditional ref-held probe: takes a ref on *(a2+0x20), calls sub_14071e230, releases the ref.
#include <windows.h>

namespace {
struct RefHold {
    int* p;
    RefHold(int* x) : p(x) {}
    ~RefHold() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}

extern "C" unsigned int sub_14071de30(_A0xa8bc47b4__StandardDetectionListener* self /* src: GUESS (low) */, ActorKnowledge* knowledge /* src: GUESS (medium) */) {
    unsigned int result = 3;
    DetectionState* refObj = knowledge->detectionState;  // src: GUESS (medium)
    RefHold refHold(((int*)refObj));  // src: GUESS (medium)
    if (refObj) {
        _InterlockedIncrement((volatile long*)&refObj->_refCount);
        if (((int*)refObj)[4] >= 0 && !knowledge->ProcessInteraction())
            result = 0;
    }
    return result;
}
