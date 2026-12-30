// name: hkpSimpleConstraintContactMgr::addToiImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpContactMgr; Havok's name for it; CommonLib: AddToiImpl)
// sub_140b7d9f0: resolves two objects via sub_140b7e370, runs release/update helpers, conditionally calls vfunc 0x40 and writes back a float.
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpGskCache.h"
#include "types/hkpCdBody.h"
#include "types/hkContactPoint.h"
#include "types/hkpEntity.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include <stdint.h>
#include <windows.h>

namespace {
// Struct_140b7d9f0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7d9f0_v16 {
    unsigned char _pad_0[0x298];
    short contactListenerCount;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7d9f0_v16) == 0x29A, "Struct_140b7d9f0_v16 layout");
}

extern "C" void hkpWorldCallbackUtil_fireContactPointAdded(void* a, void* b);  // 140b6c830
extern "C" void hkpEntityCallbackUtil_fireContactPointAddedInternal(void* a, void* b);  // 140b68ab0

namespace {
struct Frame {
    void* v19[2];
    volatile int v20;
    char p0[0xc];
    void* v21;
    void* v22;
    void* v23;
    float v24;
    volatile unsigned v25;
    void* v26;
    void* v27;
    void* v28;
    float v29;
};
}

extern "C" unsigned sub_140b7d9f0(hkpSimpleConstraintContactMgr* self, hkpCdBody* cdBody /* src: LE_MAP */, hkpCdBody* bodyB /* src: LE_MAP */, hkpProcessCollisionInput* processCollisionInput /* src: LE_MAP */, hkpProcessCollisionOutput* processCollisionOutput /* src: LE_MAP */, float toi /* src: GUESS (medium) */, hkContactPoint* contactPoint /* src: LE_MAP */, hkpGskCache* gskCache /* src: LE_MAP */, float* contactPointIdOut /* src: GUESS (medium) */, void* cpi /* src: GUESS (medium) */) {
    Frame f;
    hkpEntity* r15 = (hkpEntity*)(char*)self->setContactPointProperties((char*)cdBody, (char*)bodyB, 7, (char*)cpi);
    Struct_140b7d9f0_v16* entity = (Struct_140b7d9f0_v16*)((uintptr_t)self->constraint.entities[1] ^ (uintptr_t)self->constraint.entities[0] ^ (uintptr_t)((char*)r15));
    f.v19[0] = cdBody;
    f.v19[1] = bodyB;
    f.v21 = contactPoint;
    f.v22 = gskCache;
    f.v24 = *contactPointIdOut;
    f.v29 = toi;
    f.v20 = 0;
    f.v23 = cpi;
    f.v26 = (char*)self;
    f.v27 = processCollisionInput;
    f.v28 = processCollisionOutput;
    f.v25 = 0;
    hkpWorldCallbackUtil_fireContactPointAdded((void*)self->world, &f);
    if (*(short*)&r15->contactListeners.size)
        hkpEntityCallbackUtil_fireContactPointAddedInternal((char*)r15, &f);
    if (entity->contactListenerCount)
        hkpEntityCallbackUtil_fireContactPointAddedInternal((void*)entity, &f);
    unsigned r = f.v25;
    if (r == 1) {
        self->removeToiImpl((void*)processCollisionOutput->constraintOwner, cpi);
        return f.v25;
    } else {
        *contactPointIdOut = f.v24;
    }
    return r;
}
