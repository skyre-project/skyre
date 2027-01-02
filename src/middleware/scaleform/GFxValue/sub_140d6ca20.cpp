// name: GASArrayObject::MakeDeepCopy  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.747, 1 matched callees agree; declared void GASArrayObject::MakeDeepCopy(GMemoryHeap *))
#include "types/GMemoryHeap.h"
#include "types/GASArrayObject.h"
#include <stddef.h>

extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700

extern "C" void sub_140d6ca20(GASArrayObject* self /* src: GUESS (medium) */, GMemoryHeap* heap /* src: GUESS (medium) */) {
    size_t n = self->elementCount;
    for (size_t i = 0; i < n; ++i) {
        if (((void**)self->elements)[i]) {
            void* v = heap->vtbl->Alloc_A(heap, 0x20, 0);
            if (v)
                v = GASValue_ctor_0b700((char*)v, (char*)((void**)self->elements)[i]);
            else
                v = 0;
            ((void**)self->elements)[i] = v;
        }
    }
}
