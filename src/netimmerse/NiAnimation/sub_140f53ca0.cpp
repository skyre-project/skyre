// name: NiTObjectArray::RemoveAt  // src: GUESS (confidence: medium) (bounds-checks index against count at +0x12, takes the slot out of the data array at +8, returns it t)
// sub_140f53ca0: take refcounted slot a3 out of the array at this+8 into *out (or null if a3 >= count); returns out.
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_140f53ca0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f53ca0_slot {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f53ca0_slot) == 0xC, "Struct_140f53ca0_slot layout");
}

namespace {
struct RefGuard {
    volatile signed __int32* p;  // src: GUESS (medium)
    RefGuard(volatile signed __int32* q /* src: GUESS (medium) */) : p(q) {}
    ~RefGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}

extern "C" volatile signed __int32** sub_140f53ca0(clib::NiTArray<void>* self /* src: GUESS (medium) */, volatile signed __int32** out /* src: GUESS (medium) */, unsigned int index /* src: GUESS (high) */) {
    if (index < self->freeIdx) {
        volatile Struct_140f53ca0_slot* slot = (Struct_140f53ca0_slot*)*(volatile signed __int32**)((char*)self->data + 8 * (size_t)index);  // src: GUESS (medium)
        if (slot)
            _InterlockedIncrement((volatile long*)&slot->refCount);
        RefGuard guard((&slot->unk00));  // src: GUESS (medium) (keeps extra ref alive until return)
        volatile signed __int32** slotPtr = (volatile signed __int32**)((char*)self->data + 8 * (size_t)index);  // src: GUESS (medium)
        NiRefObject* old = (NiRefObject*)*slotPtr;  // src: GUESS (medium)
        if (old) {
            *slotPtr = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
                old->DeleteThis();
        }
        if (slot)
            --self->size;
        unsigned short lastIndex = self->freeIdx - 1;  // src: GUESS (medium)
        if (index == lastIndex)
            self->freeIdx = lastIndex;
        *out = &slot->unk00;
        if (slot)
            _InterlockedIncrement((volatile long*)&slot->refCount);
        *out = &slot->unk00;
        return out;  // src: GUESS (low)
    } else {
        *out = nullptr;
        return out;  // src: GUESS (low)
    }
}
