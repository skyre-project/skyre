#include "types/hkpEntity.h"
#include "types/hkpWorld.h"
// name: hkpEntity::deactivateAsCriticalOperation  // src: LE_MAP (matched by reading the code, confidence: high: deactivates at once or queues the operation when the world is locked)
// sub_140b4b1f0: if obj->+0x10 is null or its +0xf8 is zero, tail-call sub_140b4b0c0(obj); else dispatch sub_140b5c280(inner, {0x23, obj}).


extern "C" void hkpEntity_deactivate(char* self);  // 140b4b0c0
extern "C" void hkpWorld_queueOperation(char* a);  // 140b5c280

namespace {
struct TagArg {
    char tag;
    char* self;
};
}

extern "C" void sub_140b4b1f0(hkpEntity* entity /* src: GUESS (high) */) {
    hkpWorld* v2 = entity->world;
    if (!v2 || v2->criticalOperationsLockCount == 0) {
        hkpEntity_deactivate((char*)entity);
        return;
    }
    TagArg arg;
    arg.tag = 0x23;
    arg.self = (char*)entity;
    ((void (*)(char*, void*))hkpWorld_queueOperation)((char*)v2, &arg);
}
