// name: hkDataArray::Value::operator=  // src: HAVOK_SDK (hkDataArray::Value; this overload takes an object, here a null one: hkDataArrayImpl slot 0x16 setObject)
// sub_140c5af90: sets the element of the array to no object.
#include "havok_xml_reader.h"
#include "types/hkDataArrayImpl.h"

extern "C" void sub_140c5af90(havok::DataArrayElement* self /* src: GUESS (high) */) {
    self->impl->setObject(self->index, nullptr);
}
