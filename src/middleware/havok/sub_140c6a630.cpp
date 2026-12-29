// name: hkBinaryTagfileWriter_IsArrayItemSet  // src: GUESS (confidence: medium) (whether an array item differs from zero, null or empty, by its type; writeArrayItems calls it)
// Evaluates boolean truthiness of a variant value by its type tag
#include <stdint.h>

extern "C" void hkRefPtr_Release(char* a);  // 140c5aa10
extern "C" int hkDataObject_isNull(char* a);  // 140c5ae30
extern "C" void hkDataArray_Value_asInt(char* a);  // 140c5afb0
extern "C" void hkDataArray_Value_asReal(char* a);  // 140c5aff0
extern "C" char* hkDataArray_Value_asObject(char* a1, char* a2);  // 140c5b010
extern "C" char* hkDataArray_Value_asArray(char* a1, char* a2);  // 140c5b050
extern "C" void hkDataArray_Value_asString(char* a);  // 140c5b090
extern "C" void hkDataArray_CallVirtualSlot1(char* a);  // 140c5b0d0
extern "C" void hkDataArray_dtor(char* a);  // 140c5b120
extern "C" void hkDataArray_getSize(char* a);  // 140c5b160

extern "C" int sub_140c6a630(void* a1, char* a2) {
    char tmp[8];
    int type = ((int (*)(char*))hkDataArray_CallVirtualSlot1)(a2);
    if (type >= 16) {
        char* p = hkDataArray_Value_asArray(a2, tmp);
        bool res = ((int (*)(char*))hkDataArray_getSize)(p) != 0;
        hkDataArray_dtor(tmp);
        return res;
    }
    switch (((unsigned int (*)(char*))hkDataArray_CallVirtualSlot1)(a2)) {
    case 1:
    case 2:
        return ((int (*)(char*))hkDataArray_Value_asInt)(a2) != 0;
    case 3:
        return ((float (*)(char*))hkDataArray_Value_asReal)(a2) != 0.0f;
    case 4:
    case 6:
    case 7:
        return true;
    case 8:
    case 9: {
        char* p = hkDataArray_Value_asObject(a2, tmp);
        bool res = hkDataObject_isNull(p) == 0;
        hkRefPtr_Release(tmp);
        return res;
    }
    case 10:
        return ((void* (*)(char*))hkDataArray_Value_asString)(a2) != nullptr;
    case 16: {
        char* p = hkDataArray_Value_asArray(a2, tmp);
        bool res = ((int (*)(char*))hkDataArray_getSize)(p) != 0;
        hkDataArray_dtor(tmp);
        return res;
    }
    default:
        return false;
    }
}
