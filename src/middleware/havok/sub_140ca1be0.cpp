// name: hkpArrayAction::_referenceBodies  // src: HAVOK_SDK (between matched neighbours of the same object 0.955, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpArrayAction::_referenceBodies(void))
// Keeps all entities of the action alive.
#include "havok_object.h"
#include "types/hkpArrayAction.h"

extern "C" void sub_140ca1be0(const hkpArrayAction* self) {
    for (int i = 0; i < self->entities.size; ++i) hkReferencedObject_AddReference(self->entities.items[i]);
}
