// name: hkpProcessCollisionOutputBackup::rollbackOutput  // src: GUESS (confidence: medium) (puts back what sub_140c31ac0 saved; hkConvexListAgent3::process, sub_140c31270, calls it with the two bodies, the output and the contact manager)
// sub_140c31fb0: undoes a child agent's work on a process collision output: a time of impact it added is taken out of
// the contact manager and the saved one restored; the first free contact point and the potential contacts go back.
#include "types/hkpContactMgr.h"
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpProcessCollisionOutput__PotentialInfo.h"

namespace {
struct Struct_140c31fb0_backup {  // as sub_140c31ac0 fills it
    hkpProcessCdPoint* firstFreeContactPoint;                    // 00
    hkpProcessCollisionOutput__PotentialInfo potentialContacts;  // 08
    unsigned char _pad_2018[0x8];
    hkpProcessCollisionData__ToiInfo toi;  // 2020
};
static_assert(sizeof(Struct_140c31fb0_backup) == 0x20A0, "Struct_140c31fb0_backup layout");
}

extern "C" void sub_140c31fb0(const Struct_140c31fb0_backup* self /* src: GUESS (high) */, const void* bodyA /* src: GUESS (medium) */, const void* bodyB /* src: GUESS (medium) */,
                              hkpProcessCollisionOutput* output /* src: GUESS (high) */, hkpContactMgr* contactMgr /* src: GUESS (high) */) {
    (void)bodyA;
    (void)bodyB;
    // a NaN time counts as unchanged, as in retail
    if (self->toi.time < output->toi.time || self->toi.time > output->toi.time) {
        contactMgr->removeToiImpl(output->constraintOwner, &output->toi.properties);
        output->toi.contactPoint = self->toi.contactPoint;
        output->toi.time = self->toi.time;
        output->toi.seperatingVelocity = self->toi.seperatingVelocity;
        output->toi.gskCache = self->toi.gskCache;
        output->toi.properties = self->toi.properties;
    }
    output->firstFreeContactPoint = self->firstFreeContactPoint;
    if (output->potentialContacts)
        *output->potentialContacts = self->potentialContacts;
}
