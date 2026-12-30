// name: hkpSimpleConstraintContactMgr::getContactPointProperties  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xa of hkpDynamicsContactMgr; Havok's name for it; CommonLib: GetContactPointProperties)
// sub_140b7d360: table entry lookup via byte index map at +0x40
#include "types/hkpContactPointProperties.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include <stdint.h>

namespace {
// Struct_140b7d360_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7d360_p {
    unsigned char _pad_0[0x6];
    unsigned short numContactPoints;  // 06  src: GUESS (low)
    unsigned char _pad_8[0x2];
    unsigned char stride;  // 0A  src: GUESS (medium)
    unsigned char _pad_B[0x1];
};
static_assert(sizeof(Struct_140b7d360_p) == 0xC, "Struct_140b7d360_p layout");
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpContactPointProperties* /* src: LE_MAP */ sub_140b7d360(hkpSimpleConstraintContactMgr* contactManager /* src: GUESS (medium) */, uint16_t pointIndex /* src: GUESS (medium) */) {
    uint16_t v = ((const uint8_t*)contactManager->contactConstraintData.idMgrA.values.data)[pointIndex];
    if (v == 0xFF)
        return nullptr;
    Struct_140b7d360_p* p = (Struct_140b7d360_p*)contactManager->contactConstraintData.atom;
    return (hkpContactPointProperties*)(&((char*)p)[32ULL * p->numContactPoints + 0x30] + (int16_t)v * (int)p->stride);
}
