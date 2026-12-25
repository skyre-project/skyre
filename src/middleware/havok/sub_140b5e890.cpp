// name: hkpWorldOperationUtil::removeEntitySI  // src: HAVOK_SDK (called from a matched function 0.808; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::removeEntitySI(hkpWorld *,hkpEntity *))
#include "types/hkpEntity.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"
#include "types/hkpRigidBody.h"
typedef void (*VFi)(void*, int);
extern "C" void hkpSimulationIsland_internalRemoveEntity(hkpSimulationIsland*, hkpEntity*);  // 140b7bcf0
extern "C" void sub_140b5f340(void*, void*);
extern "C" void sub_140b5e890(hkpWorld* self, hkpRigidBody* a) {
    hkpSimulationIsland* p = a->simulationIsland;
    a->world = nullptr;
    hkpSimulationIsland_internalRemoveEntity(p, a);
    if ((short)p->storageIndex != -1 && p->entities.unk08 == 0 && *(char*)&self->wantSimulationIslands != 0) {
        sub_140b5f340(self, p);
        ((VFi)((long long*)*(long long*)p)[0])(p, 1);
    }
}
