// name: GArrayDataBase<GASValue>::Resize_140d36f90  // src: GUESS (confidence: medium) (destroys values over the new size or makes the block larger)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d36f90: vector resize (shrink destroys tail elements via sub_140d0be30; grow/realloc via sub_140d36de0); stores new size at [+8]
#include "types/Struct_140d36de0.h"
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GArrayDataBase_Reserve_36de0(Struct_140d36de0* self, long long pheapAddr, unsigned long long newcap);

extern "C" void sub_140d36f90(Struct_140d36de0* self /* src: GUESS (medium) */, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    unsigned long long cap = self->size;
    if (newCapacity < cap) {
        char* cursor = (char*)(0x20 * cap + (unsigned long long)self->entries - 0x20);
        unsigned long long remaining = cap - newCapacity;
        if (remaining != 0) {
            do {
                GASValue_dtor(cursor);
                cursor -= 0x20;
                --remaining;
            } while (remaining != 0);
        }
        if (newCapacity < ((unsigned long long)self->capacity >> 1)) {
            GArrayDataBase_Reserve_36de0(self, pheapAddr, newCapacity);
        }
    } else {
        if (newCapacity >= (unsigned long long)self->capacity) {
            GArrayDataBase_Reserve_36de0(self, pheapAddr, newCapacity + (newCapacity >> 2));
        }
    }
    self->size = newCapacity;
}
