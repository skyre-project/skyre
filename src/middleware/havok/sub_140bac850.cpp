// name: hkpConstraintChainInstance::insertEntityAtFront  // src: HAVOK_SDK (identical code 1.000, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpConstraintChainInstance::insertEntityAtFront(hkpEntity *))
// sub_140bac850: forwards a2 via sub_140bac620(self+0x70, &DAT_1420bce08, 0, &tmp), then tail-calls sub_140aa26b0(a2).
#include "types/hkpConstraintChainInstance.h"
#include "types/hkpEntity.h"
#include "global_names.h"  // global names
extern "C" void hkArrayBase_hkpEntity_insertAt_ac620(char* obj, char* key, int flags, void* arg);  // 140bac620
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140bac850(hkpConstraintChainInstance* self, hkpEntity* entity) {
    hkpEntity* entityRef = entity;
    hkArrayBase_hkpEntity_insertAt_ac620((char*)&self->chainedEntities.data, hkContainerHeapAllocator_s_alloc, 0, &entityRef);
    entity->AddReference();
}
