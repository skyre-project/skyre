// name: hkpProcessCollisionOutputBackup::hkpProcessCollisionOutputBackup  // src: GUESS (confidence: medium) (Havok's name for what hkConvexListAgent3::process, sub_140c31270, keeps on its stack: the parts of a collision output a child agent may change, put back by sub_140c31fb0)
// sub_140c31ac0: saves what of a process collision output is needed to undo a child agent's work: the first free
// contact point, the potential contacts (when the output has them) and the time-of-impact record.
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpProcessCollisionOutput__PotentialInfo.h"

namespace {
struct Struct_140c31ac0_backup {
    hkpProcessCdPoint* firstFreeContactPoint;                    // 00
    hkpProcessCollisionOutput__PotentialInfo potentialContacts;  // 08
    unsigned char _pad_2018[0x8];
    hkpProcessCollisionData__ToiInfo toi;  // 2020
};
static_assert(sizeof(Struct_140c31ac0_backup) == 0x20A0, "Struct_140c31ac0_backup layout");

struct Struct_140c31ac0_solverResults {  // hkpSolverResults, the start of the contact point properties  // src: HAVOK_SDK (names only)
    float impulseApplied;               // 00
    float internalSolverData;           // 04
};

const float kNoImpactTime = 3.40282e+38f;  // HK_REAL_MAX (bits 7F7FFFEE)
}

extern "C" Struct_140c31ac0_backup* sub_140c31ac0(Struct_140c31ac0_backup* self /* src: GUESS (high) */, const hkpProcessCollisionOutput* output /* src: GUESS (high) */) {
    // the time-of-impact record's constructor, then the copy
    self->toi.time = kNoImpactTime;
    Struct_140c31ac0_solverResults* results = (Struct_140c31ac0_solverResults*)&self->toi.properties;
    *(unsigned long long*)results = 0;

    self->firstFreeContactPoint = output->firstFreeContactPoint;
    self->toi.contactPoint = output->toi.contactPoint;
    self->toi.time = output->toi.time;
    self->toi.seperatingVelocity = output->toi.seperatingVelocity;
    self->toi.gskCache = output->toi.gskCache;
    self->toi.properties = output->toi.properties;
    if (output->potentialContacts)
        self->potentialContacts = *output->potentialContacts;
    return self;
}
