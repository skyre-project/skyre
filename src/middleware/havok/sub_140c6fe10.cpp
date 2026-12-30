// name: hkXmlTagfileWriter_IsMemberWritten  // src: GUESS (confidence: medium) (whether a member's value differs from zero, null or empty, by its type; writeObjectMembers calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c6fe10: flag-driven predicate over a1 (flags 0x10 / 0x20 / switch on kind).
#include <stdint.h>
extern "C" unsigned int hkDataObject_Value_getType(long long* self);  // 140c5acb0
extern "C" char* hkDataObject_Value_asArray(char* valueRef, char* array);  // 140c5ac30
extern "C" char* hkDataObject_Value_asObject(char** self, char* outRef);  // 140c5ac60
extern "C" void hkRefPtr_Release(char* a);  // 140c5aa10
extern "C" void hkDataArray_dtor(char* a);  // 140c5b120
extern "C" unsigned int hkDataObject_isNull(char* a);  // 140c5ae30
extern "C" unsigned int hkXmlTagfileWriter_IsArrayItemComplex(unsigned int* a1);  // 140c6fc70
extern "C" void hkDataObject_Value_asInt(char* a);  // 140c5abd0
extern "C" void hkDataObject_Value_asReal(char* a);  // 140c5abf0
extern "C" void hkDataObject_Value_asString(char* a);  // 140c5ac10
extern "C" void hkDataArray_getSize(char* a);  // 140c5b160
extern "C" char* hkDataArray_at(char* a, char* b, char* c);  // 140c5b1a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c6fe10(long long* object /* src: GUESS (low) */) {
    char* arrayHandle;
    char buffer[24];
    if (hkDataObject_Value_getType(object) & 0x10) {
        char* arrayView = hkDataObject_Value_asArray((char*)object, (char*)&arrayHandle);
        int isNonEmptyArray = ((unsigned (*)(char*))hkDataArray_getSize)(arrayView);
        hkDataArray_dtor((char*)&arrayHandle);
        return isNonEmptyArray;
    } else if (hkDataObject_Value_getType(object) & 0x20) {
        hkDataObject_Value_asArray((char*)object, (char*)&arrayHandle);
        int isComplex = 0;
        int arraySize = ((unsigned (*)(char*))hkDataArray_getSize)((char*)&arrayHandle);
        int innerIndex = 0;
        if (arraySize > 0) {
            for (;;) {
                char* arrayItem = hkDataArray_at((char*)&arrayHandle, buffer, (char*)(uintptr_t)(unsigned)innerIndex);
                if (hkXmlTagfileWriter_IsArrayItemComplex((unsigned int*)arrayItem)) {
                    isComplex = 1;
                    break;
                }
                if (++innerIndex >= arraySize)
                    break;
            }
        }
        hkDataArray_dtor((char*)&arrayHandle);
        return isComplex;
    } else {
        int result;
        switch (hkDataObject_Value_getType(object)) {
        case 1u:
        case 2u:
            result = ((unsigned (*)(char*))hkDataObject_Value_asInt)((char*)object) != 0;
            break;
        case 3u: {
            float f = ((float (*)(char*))hkDataObject_Value_asReal)((char*)object);
            result = (f == 0.0f) ? 0 : 1;
            break;
        }
        case 4u:
        case 6u:
        case 7u:
            result = 1;
            break;
        case 8u:
        case 9u: {
            char* objectHandle = hkDataObject_Value_asObject((char**)object, (char*)&arrayHandle);
            int isNonNull = (hkDataObject_isNull(objectHandle) == 0);
            hkRefPtr_Release((char*)&arrayHandle);
            result = isNonNull;
            break;
        }
        case 0xAu:
            result = ((char* (*)(char*))hkDataObject_Value_asString)((char*)object) != 0;
            break;
        default:
            result = 0;
            break;
        }
        return result;
    }
}
