// name: hkBinaryTagfileWriter_IsMemberSet  // src: GUESS (confidence: medium) (whether a member's value differs from zero, null or empty, by its type)
// Evaluates boolean truthiness of a variant value by its type tag
#include <stdint.h>

extern "C" void hkRefPtr_Release(char* a);  // 140c5aa10
extern "C" int hkDataObject_isNull(char* a);  // 140c5ae30
extern "C" void hkDataArray_dtor(char* a);  // 140c5b120
extern "C" void hkDataArray_getSize(char* a);  // 140c5b160
extern "C" void hkDataObject_Value_asInt(char* a);  // 140c5abd0
extern "C" void hkDataObject_Value_asReal(char* a);  // 140c5abf0
extern "C" void hkDataObject_Value_asString(char* a);  // 140c5ac10
extern "C" char* hkDataObject_Value_asArray(char* valueRef, char* array);  // 140c5ac30
extern "C" char* hkDataObject_Value_asObject(char** self, char* outRef);  // 140c5ac60
extern "C" unsigned int hkDataObject_Value_getType(long long* self);  // 140c5acb0

extern "C" int sub_140c6a7a0(void* a1, long long* valueRef /* src: GUESS (medium) */) {
    char tmp[8];
    if ((int)hkDataObject_Value_getType(valueRef) >= 16) {
        char* p = hkDataObject_Value_asArray((char*)valueRef, tmp);
        bool res = ((int (*)(char*))hkDataArray_getSize)(p) != 0;
        hkDataArray_dtor(tmp);
        return res;
    }
    switch (hkDataObject_Value_getType(valueRef)) {
    case 1:
    case 2:
        return ((int (*)(char*))hkDataObject_Value_asInt)((char*)valueRef) != 0;
    case 3:
        return ((float (*)(char*))hkDataObject_Value_asReal)((char*)valueRef) != 0.0f;
    case 4:
    case 6:
    case 7:
        return true;
    case 8:
    case 9: {
        char* p = hkDataObject_Value_asObject((char**)valueRef, tmp);
        bool res = hkDataObject_isNull(p) == 0;
        hkRefPtr_Release(tmp);
        return res;
    }
    case 10:
        return ((void* (*)(char*))hkDataObject_Value_asString)((char*)valueRef) != nullptr;
    case 16: {
        char* p = hkDataObject_Value_asArray((char*)valueRef, tmp);
        bool res = ((int (*)(char*))hkDataArray_getSize)(p) != 0;
        hkDataArray_dtor(tmp);
        return res;
    }
    default:
        return false;
    }
}
