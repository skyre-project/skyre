// name: GASArrayObject::PopFront  // src: GUESS (confidence: medium) (destroys the first element and moves the others down)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d6cbd0: pop front of pointer array at this+0x70 (count +0x78), release via vtable, shift, null tail, compact.
#include "types/GMemoryHeap.h"
#include "types/GASArrayObject.h"
#include "global_names.h"  // global names

extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" unsigned long long GArrayData_Resize_6d620(void* a, long long idx);  // 140d6d620
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned __int64 sub_140d6cbd0(GASArrayObject* self) {
    unsigned long long result = self->elementCount;
    if (result) {
        void** unk70 = (void**)self->elements;
        void* firstElement = unk70[0];
        if (firstElement) {
            GASValue_dtor((char*)firstElement);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, firstElement);
            result = self->elementCount;
            unk70 = (void**)self->elements;
        }
        unsigned long long index = 1;
        if (result > 1) {
            unsigned long long curIndex = 1;
            do {
                unsigned long long previousIndex = index++ - 1;
                (((void**)self->elements))[previousIndex] = (((void**)self->elements))[curIndex];
                result = self->elementCount;
                curIndex = index;
            } while (index < result);
            unk70 = (void**)self->elements;
        }
        unk70[result - 1] = nullptr;
        return GArrayData_Resize_6d620(&self->elements, self->elementCount - 1);
    }
    return result;
}
