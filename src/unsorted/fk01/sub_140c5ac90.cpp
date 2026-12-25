// name: hkDataObject::Value::asVec  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0xE of hkDataObjectImpl with the member name)
// sub_140c5ac90: forwards (this->p0, this->p1, a2) to vfunc +0x70 on this->p0
#include "types/hkDataObjectImpl.h"
#include "types/Struct_140c5ac30.h"
#include <stdint.h>

extern "C" uint64_t sub_140c5ac90(Struct_140c5ac30* a1, uint32_t a2) {
    hkDataObjectImpl* obj = (hkDataObjectImpl*)a1->unk00;
    return (uint64_t)obj->asVec((const char*)a1->unk08, a2);
}
