// name: hkDataArray::Value::operator=  // src: HAVOK_SDK (hkDataArray::Value, the element a hkDataArray's operator[] gives; this is its float overload, hkDataArrayImpl slot 0xE setReal)
// sub_140c5af00: stores a number in the element of the array.
#include "havok_xml_reader.h"
#include "types/hkDataArrayImpl.h"

extern "C" void sub_140c5af00(havok::DataArrayElement* self /* src: GUESS (high) */, float value /* src: GUESS (high) */) {
    self->impl->setReal(self->index, value);
}
