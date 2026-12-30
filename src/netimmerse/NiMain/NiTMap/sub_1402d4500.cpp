// name: NiTMap<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,NiPointer<BSMultiBoundNode> >::DeleteItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of NiTMapBase<DFALL<NiTMapItem<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,NiPointer<BSMultiBoundNode> > >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,NiPointer<BSMultiBoundNode> >; the LE vtables of the classes with this slot have it there)
#include "types/NiTMap.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"

namespace {
// Struct_1402d4500_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d4500_obj {
    unsigned char _pad_0[0x10];
    void* ctrl;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d4500_obj) == 0x18, "Struct_1402d4500_obj layout");
}
// sub_1402d4500: release a refcounted control block at a2+0x10, then sized-free a2 (0x18 bytes).
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64 sub_1402d4500(NiTMap* unusedCtx /* src: GUESS (low) */, Struct_1402d4500_obj* obj /* src: GUESS (medium) */) {
    s64 oldRefCount = 0;  // src: GUESS (medium) (value returned by the interlocked decrement of the control block)
    try {
        Struct_1402d4500_obj* self = obj;  // src: GUESS (medium)
        NiRefObject* ctrl = (NiRefObject*)self->ctrl;  // src: GUESS (medium)
        if (ctrl) {
            self->ctrl = 0;
            oldRefCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&ctrl->_refCount, -1);
            if ((int)oldRefCount == 1)
                ctrl->DeleteThis();
        }
        if (self) {
            NiRefObject* ctrl2 = (NiRefObject*)self->ctrl;  // src: GUESS (medium)
            if (ctrl2) {
                if (_InterlockedExchangeAdd((volatile long*)&ctrl2->_refCount, -1) == 1)
                    ctrl2->DeleteThis();
            }
            // frees the object itself with its 0x18-byte size
            return ((__int64 (*)(void*, int))operator_delete_sized)(self, 0x18);
        }
        return oldRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
