// name: ReleaseArrayRange  // src: GUESS (confidence: low) (loops over count pointers from array[idx], calling one per element; looks like a range release)
// Calls sub_140630200 on each of 'count' pointers starting at self->array[idx] (guarded by count != 0).
#include "types/Struct_14148d3d0.h"
#include "skd_ints.h"
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200

extern "C" void sub_14148d3d0(Struct_14148d3d0* self, unsigned int idx, unsigned int count) {
    if (count) {
        try {
            volatile int** cursor = (volatile int**)self->items + idx;  // src: GUESS (medium)
            u64 remaining = count;  // src: GUESS (medium)
            do {
                BSScript_BoundScript_DecRef((int*)*cursor++);
                remaining--;
            } while (remaining);
        } catch (...) {
            throw;
        }
    }
}
