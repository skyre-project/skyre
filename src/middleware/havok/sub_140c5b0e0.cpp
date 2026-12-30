// name: hkDataArray::Value::setVec  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0xA of hkDataArrayImpl with the index)
// sub_140c5b0e0: forward to vfunc +0x50 of *a1 with (obj, (u32)a1[+8], a2).
#include "types/hkDataArray__Value.h"

extern "C" long long sub_140c5b0e0(hkDataArray__Value* self, long long text /* src: GUESS (low) */) {
    void* obj = self->arrayImpl;
    return (*(long long (**)(void*, unsigned int, long long))(*(char**)obj + 0x50))(obj, self->index, text);
}
