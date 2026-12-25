// name: _SharedShapeData::removeSingleReferencedShapeData  // src: HAVOK_SDK (between matched neighbours of the same object 0.686, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void _SharedShapeData::removeSingleReferencedShapeData(void))
// Forgets the shapes that occur only once: they need not be shared.
#include "havok_object.h"

namespace {
struct SharedShape {  // the names are guesses (medium): two references to shapes and how often the first one occurs
    void* shape;                        // 00
    void* collapsedShape;               // 08
    int numReferences;                  // 10
    unsigned int pad14;                 // 14
};
static_assert(sizeof(SharedShape) == 0x18, "SharedShape layout");
}  // namespace

extern "C" void sub_141103160(clib::hkArrayOf<SharedShape>* self) {
    for (int i = self->size - 1; i >= 0; --i) {
        if (self->items[i].numReferences >= 2) continue;
        if (self->items[i].shape) hkReferencedObject_RemoveReference(self->items[i].shape);
        if (self->items[i].collapsedShape) hkReferencedObject_RemoveReference(self->items[i].collapsedShape);
        const int last = --self->size;
        if (last != i) self->items[i] = self->items[last];
    }
}
