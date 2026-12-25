// name: hkpEasePenetrationAction::hkpEasePenetrationAction  // src: HAVOK_SDK (between matched neighbours of the same object 0.840, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpEasePenetrationAction::hkpEasePenetrationAction(hkpEntity *,float))
// An action that lets a body that starts inside another one come out slowly; it remembers how deep the body may be normally.
#include "havok_object.h"
#include "types/hkpEasePenetrationAction.h"
#include "types/hkpEntity.h"

extern "C" void* vtbl_141a12920[];  // hkpEasePenetrationAction
extern "C" void hkpUnaryAction_ctor(void* self, hkpEntity* entity, unsigned long long userData);  // 140b500c0: hkpUnaryAction()

extern "C" hkpEasePenetrationAction* sub_140c42200(hkpEasePenetrationAction* self, hkpEntity* entity, float duration) {
    hkpUnaryAction_ctor(self, entity, 0);
    self->duration = duration;
    havok::SetVtbl(self, vtbl_141a12920);
    self->timePassed = 0.0f;
    self->originalAllowedPenetrationDepth = entity->collidable.allowedPenetrationDepth;
    self->initialAllowedPenetrationDepthMultiplier = 6.0f;
    self->initialAdditionalAllowedPenetrationDepth = 0.0f;
    self->reducePenetrationDistance = true;
    self->initialContactDepthMultiplier = 0.2f;
    return self;
}
