// name: hkpGunProjectile::setHitListening  // src: GUESS (confidence: high) (the library declares it; the projectile starts or stops listening to its body's contacts)
// Says whether the projectile wants to know what its body hits.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpEntity.h"
#include "types/hkpGunProjectile.h"
#include "types/hkpRigidBody.h"

extern "C" void sub_140ba87e0(hkpGunProjectile* self, bool enable) {
    constexpr unsigned char kHitListening = 4;
    const bool isListening = (self->flags & kHitListening) != 0;
    if (enable == isListening) return;

    hkpRigidBody* body = self->body;
    if (body && body->world) {
        hkpContactListener& listener = *self;
        if (enable)
            body->AddContactListener(&listener);
        else
            body->RemoveContactListener((long long)&listener);
    }
    if (enable)
        self->flags |= kHitListening;
    else
        self->flags &= (unsigned char)~kHitListening;
}
