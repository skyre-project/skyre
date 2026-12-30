// name: hkXmlTagfileWriter_IsArrayItemComplex  // src: GUESS (confidence: medium) (whether an array's items need an element each, by the type and, for arrays in arrays, by their items)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c6fc70: recursive predicate over a1 (kind/flags query, recurses over child list).
extern "C" void hkDataArray_Value_asInt(char* a);  // 140c5afb0
extern "C" void hkDataArray_Value_asReal(char* a);  // 140c5aff0
extern "C" void hkDataArray_Value_asString(char* a);  // 140c5b090
extern "C" void hkDataArray_CallVirtualSlot1(char* a);  // 140c5b0d0
extern "C" void hkDataArray_getSize(char* a);  // 140c5b160
extern "C" char* hkDataArray_at(char* a, char* b, char* c);  // 140c5b1a0
extern "C" char* hkDataArray_Value_asArray(char* a, char* b);  // 140c5b050
extern "C" void hkDataArray_dtor(char* a);  // 140c5b120
extern "C" char* hkDataArray_Value_asObject(char* a, char* b);  // 140c5b010
extern "C" int hkDataObject_isNull(char* a);  // 140c5ae30
extern "C" void hkRefPtr_Release(char* a);  // 140c5aa10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140c6fc70(unsigned int* value /* src: GUESS (low) */) {
    char* self = (char*)value;
    if ((((unsigned int (*)(char*))hkDataArray_CallVirtualSlot1)(self) & 0x10) != 0) {
        char* arrayHandle = hkDataArray_Value_asArray(self, (char*)&self);
        unsigned int isNonEmptyArray = ((unsigned int (*)(char*))hkDataArray_getSize)(arrayHandle);
        hkDataArray_dtor((char*)&self);
        return isNonEmptyArray;
    } else if ((((unsigned int (*)(char*))hkDataArray_CallVirtualSlot1)(self) & 0x20) != 0) {
        long long innerArray;
        hkDataArray_Value_asArray(self, (char*)&innerArray);
        unsigned int isComplex = 0;
        int arraySize = (int)((unsigned int (*)(char*))hkDataArray_getSize)((char*)&innerArray);
        int innerIndex = 0;
        if (arraySize > 0) {
            for (;;) {
                char buffer[24];
                char* arrayItem = hkDataArray_at((char*)&innerArray, buffer, (char*)(size_t)(unsigned)innerIndex);
                if (sub_140c6fc70((unsigned int*)arrayItem))
                    break;
                if (++innerIndex >= arraySize)
                    goto done;
            }
            isComplex = 1;
        }
    done:
        hkDataArray_dtor((char*)&innerArray);
        return isComplex;
    } else {
        unsigned int result;
        switch (((unsigned int (*)(char*))hkDataArray_CallVirtualSlot1)(self)) {
        case 1u:
        case 2u:
            result = ((unsigned int (*)(char*))hkDataArray_Value_asInt)(self) != 0;
            break;
        case 3u: {
            float f = ((float (*)(char*))hkDataArray_Value_asReal)(self);
            result = f != 0.0f;
            break;
        }
        case 4u:
        case 6u:
        case 7u:
            result = 1;
            break;
        case 8u:
        case 9u: {
            long long objectStorage;
            char* objectHandle = hkDataArray_Value_asObject(self, (char*)&objectStorage);
            unsigned int isNonNull = !hkDataObject_isNull(objectHandle);
            hkRefPtr_Release((char*)&objectStorage);
            result = isNonNull;
            break;
        }
        case 0xAu:
            result = ((unsigned int (*)(char*))hkDataArray_Value_asString)(self) != 0;
            break;
        default:
            result = 0;
            break;
        }
        return result;
    }
}
