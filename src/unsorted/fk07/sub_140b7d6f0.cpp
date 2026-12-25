// name: hkpSimpleConstraintContactMgr::reserveContactPointsImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x4 of hkpContactMgr; Havok's name for it; CommonLib: ReserveContactPointsImpl)
// sub_140b7d6f0: bounds-checked 8-bit offset advance at +0x20 against buffer info at +0x68
#include "types/hkpSimpleContactConstraintAtom.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include <stdint.h>

extern "C" int sub_140b7d6f0(hkpSimpleConstraintContactMgr* self, int delta) {
    hkpSimpleConstraintContactMgr* p = self;
    hkpSimpleContactConstraintAtom* buf = (hkpSimpleContactConstraintAtom*)*(uint8_t**)((uint8_t*)p + 0x68);
    if ((int)p->reservedContactPoints + ((int)buf->numContactPoints + delta) > (int)buf->maxNumContactPoints - 2)
        return 1;

    p->reservedContactPoints = (uint8_t)(*(uint8_t*)&p->reservedContactPoints + (uint8_t)delta);
    return 0;
}
