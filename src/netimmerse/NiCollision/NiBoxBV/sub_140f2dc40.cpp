// name: NiBoxBV::UpdateWorldData  // src: FO4_PDB (?UpdateWorldData@NiBoxBV@@UEAAXAEBVNiBoundingVolume@@AEBVNiTransform@@@Z; vtable slot 5)
// sub_140f2dc40: places a box in the world: transforms the centre of the model's box, rotates its axes, scales its extents.
#include "ni_collision_shapes.h"

using namespace ni_math;
using ni_collision::BoxVolume;

extern "C" void sub_140f2dc40(BoxVolume* self /* src: GUESS (high) */, const BoxVolume* model /* src: GUESS (high) */, const clib::NiTransform* world /* src: GUESS (high) */) {
    self->box.center = Transform(*world, model->box.center);
    for (int i = 0; i < 3; ++i) {
        self->box.axis[i] = Rotate(world->rotate, model->box.axis[i]);
        self->box.extent[i] = model->box.extent[i] * world->scale;
    }
}
