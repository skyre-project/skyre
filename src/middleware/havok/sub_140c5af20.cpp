// name: hkDataArray::Value::operator=(hkHalf)  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0x10 of hkDataArrayImpl, setHalf, with the index)
// sub_140c5af20: forwards to vfunc +0x80 of *self with (self->+8 dword, halfVal as u16).
#include "types/hkDataArray__Value.h"

extern "C" long long sub_140c5af20(hkDataArray__Value* self, unsigned short halfVal /* src: GUESS (medium) */) {
    char* obj = (char*)self->arrayImpl;
    return (*(long long (**)(void*, unsigned int, unsigned short))(*(char**)obj + 0x80))(obj, self->index, halfVal);
}
