// havok_data_copier.h -- copying tag file objects from one data world to another.
// Names src: HAVOK_SDK (hkDataWorld, hkDataObject, hkDataObject::Value) and GUESS (confidence: high) for the copier (what the code does)
#pragma once
struct hkDataObjectImpl;

namespace havok {

struct DataObjectRef {       // hkDataObject
    hkDataObjectImpl* impl;  // 00
};
struct DataValue {           // hkDataObject::Value
    hkDataObjectImpl* impl;  // 00
    const char* name;        // 08
};
enum ValueType {             // hkDataObject::Type
    kValueByte = 1,
    kValueInt = 2,
    kValueReal = 3,
    kValueVec4 = 4,
    kValueVec8 = 5,
    kValueVec12 = 6,
    kValueVec16 = 7,
    kValueObject = 8,
    kValueStruct = 9,
    kValueString = 10,
};

struct DataWorld {  // hkDataWorld; only the functions the copier needs have names
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual DataObjectRef* getContents(DataObjectRef* result);  // 38
};

struct DataCopier {
    DataWorld* destination;      // 00
    DataWorld* source;           // 08
    unsigned char copies[0x10];  // 10  a map from the handles of the source's objects to their copies
};
constexpr int kCopied = 0;  // HK_SUCCESS

}  // namespace havok

extern "C" havok::DataObjectRef* hkDataWorldCloner_cloneObject(havok::DataCopier* self, havok::DataObjectRef* copy, const havok::DataObjectRef* object);  // 140cbea60: copies an object once
extern "C" void hkRefPtr_Release(havok::DataObjectRef* self);  // 140c5aa10: hkDataObject::~hkDataObject

extern "C" int hkDataObject_Value_getType(const havok::DataValue* self);  // 140c5acb0: getType
extern "C" int hkDataObject_Value_asInt(const havok::DataValue* self);  // 140c5abd0: asInt
extern "C" float hkDataObject_Value_asReal(const havok::DataValue* self);  // 140c5abf0: asReal
extern "C" const float* hkDataObject_Value_asVec(const havok::DataValue* self, int numReals);  // 140c5ac90: asVec
extern "C" havok::DataObjectRef* hkDataObject_Value_asObject(const havok::DataValue* self, havok::DataObjectRef* result);  // 140c5ac60: asObject
extern "C" const char* hkDataObject_Value_asString(const havok::DataValue* self);  // 140c5ac10: asString
extern "C" void hkDataObject_Value_assign(havok::DataValue* self, int value);  // 140c5aa80: the assignments
extern "C" void hkDataObject_Value_assign_hkReal(havok::DataValue* self, float value);  // 140c5aac0
extern "C" void sub_140c5ad30(havok::DataValue* self, const float* values, int numReals);
extern "C" void hkDataObject_Value_assign_const_hkDataObject(havok::DataValue* self, const havok::DataObjectRef* value);  // 140c5ab70
extern "C" void hkDataObject_Value_assign_5ab30(havok::DataValue* self, const char* value);  // 140c5ab30
