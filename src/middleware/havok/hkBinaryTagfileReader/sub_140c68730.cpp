// name: ReadObjectInto  // src: GUESS (confidence: high) (the same as sub_140c68880, for an element of an array)
// Reads a reference to an object into an element of an array. An object that comes later in the file fills the place when it is there.
#include "havok_binary_tagfile.h"
extern "C" void hkDataArray_Value_assign(havok::DataArrayElement* self, const havok::DataObjectRef* value);  // 140c5af50: operator=
extern "C" void hkRefPtr_ctor(havok::DataObjectRef* self, hkDataObjectImpl* impl);  // 140c5a8f0: the constructor

extern "C" void sub_140c68730(havok::BinaryReader* self, havok::DataArrayElement* element) {
    havok::DataObjectRef object;
    if (self->version < havok::kVersionWithObjectIndices) {
        hkBinaryTagfileReader_Reader_readObjectTopLevel(self, &object, 0, 0);
    } else {
        const int index = ReadPackedInt(self);
        if (index >= self->objects.size) {
            havok::PushBack(havok::PlacesWaitingFor(self, index)->elements, *element);
            return;
        }
        hkRefPtr_ctor(&object, self->objects.items[index]);
    }
    hkDataArray_Value_assign(element, &object);
    hkRefPtr_Release(&object);
}
