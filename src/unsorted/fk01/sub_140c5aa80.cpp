// name: hkDataObject::Value::operator=  // src: GUESS (confidence: high) (calls the object's int assign slot with the member name; used for int and byte members)
// sub_140c5aa80: forwards (this->p0, this->p1, arg) to vfunc +0x88 on this->p0
#include "types/hkDataObjectImpl.h"
#include <stdint.h>

namespace {
struct Wrapper {
    void* target;
    void* arg1;
};
}

extern "C" uint64_t sub_140c5aa80(Wrapper* self, uint32_t channelId /* src: GUESS (high) */) {
    void* t = self->target;
    return ((unsigned long long (*)(void*, void*, unsigned int))(*(const hkDataObjectImpl_vtbl**)t)->assign_11)(t, self->arg1, channelId);
}
