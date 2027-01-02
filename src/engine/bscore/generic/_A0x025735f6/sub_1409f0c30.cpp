// name: `anonymous namespace'::SingleActorArgument::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "deleting_destructor.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/_A0x025735f6__SingleObjectRefrHandleArgument.h"
#include <intrin.h>
#include "types/_A0x025735f6__SingleActorArgument.h"


extern "C" _A0x025735f6__SingleObjectRefrHandleArgument* sub_1409f0c30(_A0x025735f6__SingleObjectRefrHandleArgument* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    TESObjectREFR* holder = self->refr;  // src: GUESS (medium) (pointer at +8 holds a refcounted block)
    if (holder) {
        NiRefObject* obj = (NiRefObject*)&static_cast<BSHandleRefObject&>(*holder);  // src: GUESS (medium) (control block inside holder)
        long refCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) - 1;  // src: GUESS (medium) (post-decrement refcount)
        if ((refCount & 0x3ff) == 0)
            obj->DeleteThis();
    }
    return DeletingDestructor<script::IFunctionArguments>(self, flags, sizeof(*self));
}
