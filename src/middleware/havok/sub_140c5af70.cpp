// name: hkDataArray::Value::operator=(const char*)  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0xC of hkDataArrayImpl, setString, with the index)
// sub_140c5af70: forward to vfunc +0x60 of *a1 with (obj, (u32)a1[+8], a2).
#include "types/hkDataArray__Value.h"

extern "C" long long sub_140c5af70(hkDataArray__Value* self /* src: GUESS (medium) */, long long text /* src: GUESS (low) */) {
    void* obj = self->arrayImpl;
    return (*(long long (**)(void*, unsigned int, long long))(*(char**)obj + 0x60))(obj, self->index, text);
}
