// name: ReadObjectInto  // src: GUESS (confidence: high) (the same as sub_140c68730, for a member of an object)
// Reads a reference to an object into a member of another one. An object that comes later in the file fills the place when it is there.
#include "havok_binary_tagfile.h"
extern "C" void hkDataObject_Value_assign_const_hkDataObjectImpl(havok::DataValue* self, hkDataObjectImpl* value);  // 140c5ab90: operator=

extern "C" void sub_140c68880(havok::BinaryReader* self, havok::DataValue* member) {
    if (self->version < havok::kVersionWithObjectIndices) {
        havok::DataObjectRef object;
        hkBinaryTagfileReader_Reader_readObjectTopLevel(self, &object, 0, 0);
        hkDataObject_Value_assign_const_hkDataObject(member, &object);
        hkRefPtr_Release(&object);
        return;
    }
    const int index = ReadPackedInt(self);
    if (index < self->objects.size)
        hkDataObject_Value_assign_const_hkDataObjectImpl(member, self->objects.items[index]);
    else
        havok::PushBack(havok::PlacesWaitingFor(self, index)->values, *member);
}
