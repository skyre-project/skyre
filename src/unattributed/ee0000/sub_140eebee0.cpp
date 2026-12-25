// sub_140eebee0: smart-pointer assign: replaces the refcounted pointer at a1+0x40 with a2 (ref count at +8, atomic);
// the old target is released and, at zero, destroyed through its virtual slot 1.
// name: NiPointer<NiTimeController>::operator=  // src: GUESS (confidence: medium) (refcount assign at +0x40, DeleteThis on zero)
#include "types/NiTimeController.h"
#include <intrin.h>
extern "C" void sub_140eebee0(NiTimeController* self /* src: GUESS (high) */, NiTimeController* newValue /* src: GUESS (medium) */) {
    NiTimeController* oldNext = self->next;  // src: GUESS (high)
    if (oldNext != newValue) {
        if (newValue)
            _InterlockedIncrement((volatile long*)&newValue->_refCount);
        self->next = newValue;
        if (oldNext) {
            // Last reference: destroy the old target through its virtual DeleteThis slot.
            if (_InterlockedExchangeAdd((volatile long*)&oldNext->_refCount, -1) == 1)
                oldNext->DeleteThis();
        }
    }
}
