// name: RemoveAndDestroyPairedItem  // src: GUESS (confidence: low) (scans items array, shifts items and flags down together, then calls vtable slot 0 with arg 1 on the )
// sub_14044bd10: removes an element from a paired array container and destroys it
#include "polymorphic_object.h"
#include <stdint.h>

namespace {
struct Container {
    void** items;
    uint8_t* flags;
    uint16_t count;
};
}

extern "C" void sub_14044bd10(Container* self, void* target) {
    uint16_t count = self->count;
    for (uint32_t i = 0; (uint16_t)i < count; ++i) {
        if (self->items[i] == target) {
            // Shift the tail down by one, keeping items and flags in step.
            for (uint32_t j = i + 1; j < self->count; ++j) {
                self->items[j - 1] = self->items[j];
                self->flags[j - 1] = self->flags[j];
            }
            // Release the removed object through vtable slot 0 (destructor-style call).
            if (target) {
                ((PolymorphicObject*)target)->DeletingDtor(1);
            }
            i = self->count;
            self->count = i - 1;
        }
        count = self->count;
    }
}
