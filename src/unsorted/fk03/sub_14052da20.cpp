// name: WaterDisplacementObjects_MarkFlag0  // src: GUESS (confidence: low) (sets bit 0 of the flags at +0xF4 of each object in the list)
// Sets bit 0 of the +0xF4 flags field on each element's +0x28 sub-object in the array at +0x50.
#include <stdint.h>

namespace {
struct SubObj {
    char pad0[0xF4];
    uint32_t flags;
};

struct Elem {
    char pad0[0x28];
    SubObj* sub;
};

struct Container {
    char pad0[0x50];
    Elem** data;
    char pad58[0x08];
    uint32_t size;
};
}  // namespace

extern "C" void sub_14052da20(Container* self) {
    for (uint32_t i = 0; i < self->size; ++i) {
        self->data[i]->sub->flags |= 1u;
    }
}
