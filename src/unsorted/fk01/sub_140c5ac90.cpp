// name: hkDataObject::Value::asVec  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0xE of hkDataObjectImpl with the member name)
// sub_140c5ac90: forwards (this->p0, this->p1, typeIndex) to vfunc +0x70 on this->p0
#include "types/hkDataObjectImpl.h"
#include "types/Struct_140c5ac30.h"
#include <stdint.h>

extern "C" uint64_t sub_140c5ac90(Struct_140c5ac30* holder /* src: GUESS (medium) */, uint32_t typeIndex /* src: GUESS (medium) */) {
    hkDataObjectImpl* obj = (hkDataObjectImpl*)holder->unk00;
    return (uint64_t)obj->asVec((const char*)holder->unk08, typeIndex);
}
