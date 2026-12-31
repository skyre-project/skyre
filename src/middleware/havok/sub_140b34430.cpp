// name: hkpCollisionDispatcher::hkpCollisionDispatcher  // src: LE_MAP (??0hkpCollisionDispatcher@@QAE@P6APAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@ZPAVhkpContactMgrFactory@@@Z, matched by the vtables it references: hkpCollisionDispatcher)
// A table without any collision agents; the one given and the one factory for contact managers serve all pairs of shapes.
#include "havok_array_copy.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpContactMgrFactory.h"

extern "C" char vtbl_1419e6840[];
extern "C" void hkpCollisionDispatcher_resetCreationFunctions(hkpCollisionDispatcher* self);  // 140b36280: fills the tables of the collision qualities

extern "C" hkpCollisionDispatcher* sub_140b34430(hkpCollisionDispatcher* self, void* defaultCollisionAgent, hkpContactMgrFactory* defaultContactMgrFactory) {
    havok::InitObject(self, vtbl_1419e6840);
    self->defaultCollisionAgent = defaultCollisionAgent;

    for (auto& agent : self->agent2Func) {
        agent.isFlipped = false;
        agent.isPredictive = false;
    }
    for (auto& agent : self->agent3Func) {
        agent.updateFilterFunc = nullptr;
        agent.calcStatisticsFunc = nullptr;
        agent.invalidateTimFunc = nullptr;
        agent.warpTimeFunc = nullptr;
        agent.sepNormalFunc = nullptr;
        agent.processMidphaseFunc = nullptr;
        agent.processPostMidphaseFunc = nullptr;
        agent.isPredictive = false;
        agent.ignoreSymmetricVersion = false;
        agent.reusePreviousEntry = false;
    }

    havok::InitArray(self->shapeInheritance);
    self->debugAgent2Table.unk00 = 0;
    self->debugAgent2TablePred.unk00 = 0;
    self->debugAgent3Table.unk00 = 0;
    self->debugAgent3TablePred.unk00 = 0;
    self->collisionAgentRegistered = false;
    self->midphaseAgent3Registered = false;
    self->checkEnabled = true;
    self->numAgent3Types = 0;

    for (auto& row : self->contactMgrFactory) {
        for (hkpContactMgrFactory*& factory : row) {
            factory = defaultContactMgrFactory;
            if (defaultContactMgrFactory) defaultContactMgrFactory->AddReference();
        }
    }
    for (int type = 0; type < 32; ++type) self->hasAlternateType[type] = 1u << type;  // each type is its own only alternate
    hkpCollisionDispatcher_resetCreationFunctions(self);
    self->agent3Registered = false;
    return self;
}
