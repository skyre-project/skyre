// name: CopyValue  // src: GUESS (confidence: medium) (copies one member of an object from another data world)
// Copies the value of one member; objects are copied, too, unless the other world has them already.
#include "havok_data_copier.h"

extern "C" void sub_140cbed30(havok::DataCopier* self, havok::DataValue* to, const havok::DataValue* from) {
    switch (hkDataObject_Value_getType(from)) {
    case havok::kValueByte:
    case havok::kValueInt: hkDataObject_Value_assign(to, hkDataObject_Value_asInt(from)); break;
    case havok::kValueReal: hkDataObject_Value_assign_hkReal(to, hkDataObject_Value_asReal(from)); break;
    case havok::kValueVec4:
    case havok::kValueVec8:
    case havok::kValueVec12:
    case havok::kValueVec16: {
        const int numReals = 4 * (hkDataObject_Value_getType(from) - havok::kValueVec4 + 1);
        sub_140c5ad30(to, hkDataObject_Value_asVec(from, numReals), numReals);
        break;
    }
    case havok::kValueObject:
    case havok::kValueStruct: {
        havok::DataObjectRef object;
        havok::DataObjectRef copy;
        hkDataObject_Value_assign_const_hkDataObject(to, hkDataWorldCloner_cloneObject(self, &copy, hkDataObject_Value_asObject(from, &object)));
        hkRefPtr_Release(&copy);
        hkRefPtr_Release(&object);
        break;
    }
    case havok::kValueString: hkDataObject_Value_assign_5ab30(to, hkDataObject_Value_asString(from)); break;
    default: break;
    }
}
