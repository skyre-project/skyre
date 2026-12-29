// name: hkDataArray::Value::operator=(hkInt64)  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0x14 of hkDataArrayImpl, setInt64, with the index)
// sub_140c5aee0: virtual thunk forwarding to (*this->obj)->vfunc_0xA0(this->obj, this->field_8, a2)
#include <stdint.h>

namespace {
struct Wrapper {
    void* obj;
    uint32_t field_8;
};
}  // namespace

extern "C" uint64_t sub_140c5aee0(Wrapper* wrapper /* src: GUESS (medium) */, uint64_t keyValue /* src: GUESS (medium) */) {
    void* obj = wrapper->obj;
    return (*(uint64_t (**)(void*, uint32_t, uint64_t))(*(char**)obj + 0xA0))(obj, wrapper->field_8, keyValue);
}
