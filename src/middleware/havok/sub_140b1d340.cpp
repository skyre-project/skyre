// name: hkArray<hkStringPtr>::clear_ByPointer  // src: GUESS (confidence: medium) (destroys the strings from the last to the first and sets the size to 0)
// sub_140b1d340: iterate array in reverse calling sub_140aa77d0(&elem), then set count = 0
#include "types/_nested.h"

extern "C" void hkStringPtr_dtor(void* elem);  // 140aa77d0

extern "C" void sub_140b1d340(char** container /* src: GUESS (medium) */) {
    clib::hkArray* s = (clib::hkArray*)*container;
    int i = s->size - 1;
    if (i >= 0) {
        void** base = (void**)s->data;
        do {
            hkStringPtr_dtor(base + i);
            i--;
        } while (i >= 0);
    }
    s->size = 0;
}
