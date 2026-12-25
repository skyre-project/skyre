// name: hkpCharacterRigidBody::setListener  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 2 matched callees agree; declared void hkpCharacterRigidBody::setListener(hkpCharacterRigidBodyListener *))
// sub_140b98880: store obj into self+0x28, notify obj, then tail-dispatch via self->+0x20->+0x10.
#include "types/hkpRigidBody.h"
#include "types/hkpWorldObject.h"
#include "types/hkpCharacterRigidBody.h"
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkpWorld_addWorldPostSimulationListener(char* self, void* v);  // 140b59140

extern "C" void sub_140b98880(hkpCharacterRigidBody* self, char* obj) {
    *(char**)&self->listener = obj;
    hkReferencedObject_AddReference(obj);
    hkpRigidBody* p = self->character;
    char* v = (char*)p->world;
    if (v) return hkpWorld_addWorldPostSimulationListener(v, &self->__vftable_hkpWorldPostSimulationListener_);
}
