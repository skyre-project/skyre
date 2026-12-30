// name: GASArrayObject::MakeDeepCopyFrom  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.670, 1 matched callees agree; declared void GASArrayObject::MakeDeepCopyFrom(GMemoryHeap *,GASArrayObject const &))
// sub_140d6cab0: copy-fill loop over this+0x78 entries, factory-allocating non-null source slots via vtable+0x50.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2c670.h"
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void* GArrayData_Resize_6d620(char* self, char* newSize);  // 140d6d620

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d6cab0(GVClass_141a2c670* self, GMemoryHeap* pheap, GVClass_141a2c670* object /* src: GUESS (low) */) {
    void** unk70 = &self->elements;
    void* result = GArrayData_Resize_6d620((char*)&self->elements, (char*)object->elementCount);
    size_t unk78 = (size_t)self->elementCount;
    for (size_t i = 0; i < unk78; ++i) {
        result = object->elements;
        if (((void**)result)[i]) {
            void* elementMemory = pheap->vtbl->Alloc_A(pheap, 0x20, 0);
            void* value;
            if (elementMemory)
                value = GASValue_ctor_0b700((char*)elementMemory, (char*)((void**)(object->elements))[i]);
            else
                value = 0;
            result = *unk70;
            ((void**)result)[i] = value;
        }
    }
    return result;
}
