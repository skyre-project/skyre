// name: hkpSimpleConstraintContactMgr::getContactPointProperties  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xa of hkpDynamicsContactMgr; Havok's name for it; CommonLib: GetContactPointProperties)
// sub_140b7d360: table entry lookup via byte index map at +0x40
#include "types/hkpContactPointProperties.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include <stdint.h>

namespace {
// Struct_140b7d360_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7d360_p {
    unsigned char _pad_0[0x6];
    unsigned short unk06;  // 06
    unsigned char _pad_8[0x2];
    unsigned char unk0A;  // 0A
    unsigned char _pad_B[0x1];
};
static_assert(sizeof(Struct_140b7d360_p) == 0xC, "Struct_140b7d360_p layout");
}

extern "C" hkpContactPointProperties* /* src: LE_MAP */ sub_140b7d360(hkpSimpleConstraintContactMgr* a1, uint16_t a2) {
    uint16_t v = ((const uint8_t*)a1->contactConstraintData.idMgrA.values.data)[a2];
    if (v == 0xFF)
        return nullptr;
    Struct_140b7d360_p* p = (Struct_140b7d360_p*)a1->contactConstraintData.atom;
    return (hkpContactPointProperties*)(&((char*)p)[32ULL * p->unk06 + 0x30] + (int16_t)v * (int)p->unk0A);
}
