// name: hkpBoxMotion::setMass  // src: LE_MAP (?setMass@hkpBoxMotion@@UAEXM@Z, matched by vtable slot 0x3 of hkpBoxMotion +1 more)
// Forwards the reciprocal of a float argument to virtual function +0x20.
#include "types/hkpBoxMotion.h"
#include "global_names.h"  // global names
extern "C" float DAT_141b5be28;

extern "C" void sub_140b69470(hkpBoxMotion* boxBody /* src: GUESS (medium) */, float inputMass /* src: GUESS (medium) */) {
    boxBody->setMassInv(kFloat_1_copy10 / inputMass);
}
