// name: `anonymous namespace'::SeenObjects::scanMembers  // src: GUESS (confidence: medium) (the part of SeenObjects::scanObject that goes through the members)
// Looks at everything an object refers to: other objects, alone or in arrays, get their number, structures inside are scanned, too.
#include "havok_data_copier.h"
#include "havok_xml_reader.h"

namespace {
struct SeenObjects;
enum { kElementTypeMask = 0x0F,
       kValueArray = 0x10,
       kValueTuple = 0x20 };  // hkDataObject::Type
}  // namespace
using havok::DataArray;
using havok::DataArrayElement;
using havok::DataObjectRef;
using havok::DataValue;
extern "C" int sub_140c5ae40(const DataObjectRef* self);  // hkDataObject::getMemberIterator
extern "C" int sub_140c5ae50(const DataObjectRef* self, int member);  // isValid
extern "C" int sub_140c5ae60(const DataObjectRef* self, int member);  // getNextMember
extern "C" void hkDataObject_getMemberValue(const DataObjectRef* self, DataValue* value, int member);  // 140c5ae70: getMemberValue
extern "C" DataArray* hkDataObject_Value_asArray(const DataValue* self, DataArray* result);  // 140c5ac30: asArray
extern "C" DataObjectRef* hkDataArray_Value_asObject(const DataArrayElement* self, DataObjectRef* result);  // 140c5b010: asObject
extern "C" void hkDataArray_dtor(DataArray* self);  // 140c5b120: ~hkDataArray
extern "C" void SeenObjects_scanObject(SeenObjects* self, const DataObjectRef* object);  // 140c718b0: scanObject

namespace {
using ScanFunction = void(SeenObjects* self, const DataObjectRef* object);

__forceinline void ScanValue(SeenObjects* self, const DataValue& value, ScanFunction scan) {
    DataObjectRef object;
    scan(self, hkDataObject_Value_asObject(&value, &object));
    hkRefPtr_Release(&object);
}
__forceinline void ScanArray(SeenObjects* self, const DataValue& value, ScanFunction scan) {
    DataArray array;
    hkDataObject_Value_asArray(&value, &array);
    const int size = hkDataArray_getSize(&array);
    for (int i = 0; i < size; ++i) {
        DataArrayElement element;
        DataObjectRef object;
        scan(self, hkDataArray_Value_asObject(hkDataArray_at(&array, &element, i), &object));
        hkRefPtr_Release(&object);
    }
    hkDataArray_dtor(&array);
}
}  // namespace

extern "C" void sub_140c71a40(SeenObjects* self, const DataObjectRef* object) {
    for (int member = sub_140c5ae40(object); sub_140c5ae50(object, member); member = sub_140c5ae60(object, member)) {
        DataValue value;
        hkDataObject_getMemberValue(object, &value, member);
        const int elementType = hkDataObject_Value_getType(&value) & kElementTypeMask;
        if (elementType != havok::kValueObject && elementType != havok::kValueStruct) continue;
        switch (hkDataObject_Value_getType(&value)) {
        case havok::kValueObject:
            ScanValue(self, value, SeenObjects_scanObject);
            break;
        case havok::kValueStruct:
            ScanValue(self, value, sub_140c71a40);
            break;
        case kValueArray | havok::kValueObject:
        case kValueTuple | havok::kValueObject:
            ScanArray(self, value, SeenObjects_scanObject);
            break;
        case kValueArray | havok::kValueStruct:
        case kValueTuple | havok::kValueStruct:
            ScanArray(self, value, sub_140c71a40);
            break;
        }
    }
}
