// name: hkCpuWorldLinearCastCollector::addMidPhaseHit  // src: LE_MAP (?addMidPhaseHit@hkCpuWorldLinearCastCollector@@UAE?AVhkBool@@K@Z, matched by vtable slot 0x1 of hkCpuWorldLinearCastCollector (+0x8))
// Calls sub_141125f90 on (a1 - 8, a3), stores 1 to *a2, returns a2.
#include "types/hkKdTreeCastCollector.h"
extern "C" float sub_141125f90(char* a1, void** a2);

extern "C" char* sub_141125f30(hkKdTreeCastCollector* kdTreeCastCollector, char* out /* src: GUESS (medium) */, void** a3) {
    sub_141125f90((char*)kdTreeCastCollector - 8, a3);
    *out = 1;
    return out;
}
