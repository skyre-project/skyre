// name: BasicArrayImplementation<hkDataObjectImpl *,8>::clear  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of hkDataArrayImpl; 8 of 8 other sourced functions in this slot have the name)
#include "types/BasicArrayImplementation.h"

#pragma optimize("t", on)

extern "C" void sub_140c60390(BasicArrayImplementation* self) {
    self->elementCount = 0;
}
