// name: hkpSimpleConstraintContactMgr::getContactPointProperties  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xa of hkpDynamicsContactMgr; Havok's name for it; CommonLib: GetContactPointProperties)
// sub_140b7d360: table entry lookup via byte index map at +0x40
#include "types/hkpContactPointProperties.h"
#include "types/hkpSimpleContactConstraintAtom.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include <stdint.h>

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpContactPointProperties* /* src: LE_MAP */ sub_140b7d360(hkpSimpleConstraintContactMgr* contactManager /* src: GUESS (medium) */, uint16_t pointIndex /* src: GUESS (medium) */) {
    uint16_t v = ((const uint8_t*)contactManager->contactConstraintData.idMgrA.values.data)[pointIndex];
    if (v == 0xFF)
        return nullptr;
    hkpSimpleContactConstraintAtom* p = contactManager->contactConstraintData.atom;
    return (hkpContactPointProperties*)(&((char*)p)[32ULL * p->numReservedContactPoints + 0x30] + (int16_t)v * (int)p->contactPointPropertiesStriding);
}
