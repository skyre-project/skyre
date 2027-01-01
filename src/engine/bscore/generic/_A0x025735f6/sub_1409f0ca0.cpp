// name: `anonymous namespace'::SingleObjectRefrHandleArgument::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "types/NiRefObject.h"
#include "types/_A0x025735f6__SingleObjectRefrHandleArgument.h"
#include <intrin.h>

namespace {
// Struct_1409f0ca0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f0ca0_holder {
    unsigned char _pad_0[0x20];
    unsigned char refCounted[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409f0ca0_holder) == 0x28, "Struct_1409f0ca0_holder layout");
}

extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x025735f6__SingleObjectRefrHandleArgument* sub_1409f0ca0(_A0x025735f6__SingleObjectRefrHandleArgument* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    Struct_1409f0ca0_holder* holder = (Struct_1409f0ca0_holder*)self->refr;  // src: GUESS (medium) (pointer at +8 holds a refcounted block)
    if (holder) {
        NiRefObject* obj = (NiRefObject*)&holder->refCounted;  // src: GUESS (medium) (control block inside holder)
        long refCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) - 1;  // src: GUESS (medium) (post-decrement refcount)
        if ((refCount & 0x3ff) == 0)
            obj->DeleteThis();
    }
    BSScript_IFunctionArguments_dtor(self);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(self, 0x18);  // free self, 0x18 = object size
    return self;  // src: GUESS (low)
}
