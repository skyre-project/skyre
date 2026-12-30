// name: NiTObjectArray::RemoveAt  // src: GUESS (confidence: low) (bounds-checks index against count at +0x12, swaps out a refcounted slot, returns the object via out-)
// sub_140eecad0: array slot take-out with refcount release; returns out-slot pointer (a2).
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
struct Struct_140eecad0_obj;
struct Struct_140eecad0_oldObj;
}

namespace {
// Struct_140eecad0_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eecad0_outSlot {
    Struct_140eecad0_obj* removedObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eecad0_outSlot) == 0x8, "Struct_140eecad0_outSlot layout");
}

namespace {
// Struct_140eecad0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eecad0_slot {
    Struct_140eecad0_oldObj* entry;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140eecad0_slot) == 0x8, "Struct_140eecad0_slot layout");
}

extern "C" void** sub_140eecad0(clib::NiTArray<void>* self /* src: GUESS (medium) */, Struct_140eecad0_outSlot* outSlot /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    if (index < self->freeIdx) {
        void** arr = (void**)self->data;  // src: GUESS (medium)
        char* obj = (char*)arr[index];  // src: GUESS (medium)
        if (obj) {
            // extra reference taken while the slot is being cleared
            _InterlockedIncrement((volatile long*)&((NiRefObject*)obj)->_refCount);
        }
        Struct_140eecad0_slot* slot = (Struct_140eecad0_slot*)((void**)self->data + index);  // src: GUESS (medium)
        char* oldObj = (char*)slot->entry;  // src: GUESS (medium)
        if (oldObj) {
            slot->entry = 0;
            // drop the array's reference to the old occupant; free it on last release
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)oldObj)->_refCount, -1) == 1) {
                void** vt = *(void***)oldObj;  // src: GUESS (medium)
                ((void (*)(void*))((const NiRefObject_vtbl*)vt)->DeleteThis)(oldObj);  // class: GUESS (confidence: high) (read, not recorded)
            }
        }
        if (obj) {
            --self->size;
        }
        unsigned short lastIndex = self->freeIdx - 1;  // src: GUESS (medium)
        if (index == lastIndex) {
            self->freeIdx = lastIndex;
        }
        *(void**)&outSlot->removedObject = obj;
        if (obj) {
            _InterlockedIncrement((volatile long*)&((NiRefObject*)obj)->_refCount);
        }
        *(void**)&outSlot->removedObject = obj;
        if (obj) {
            // balance the extra reference taken above; release if it was the last one
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1) {
                void** vt = *(void***)obj;  // src: GUESS (medium)
                ((void (*)(void*))((const NiRefObject_vtbl*)vt)->DeleteThis)(obj);  // class: GUESS (confidence: high) (read, not recorded)
            }
        }
        return (void**)outSlot;  // src: GUESS (low)
    } else {
        outSlot->removedObject = 0;
        return (void**)outSlot;  // src: GUESS (low)
    }
}
