// name: `anonymous namespace'::Reader::_parseArrayItems  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 0.524))
// sub_140c6e6b0: serializes/processes elements of a3 by type into stream/context a1
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    void* data;
    int size;
    unsigned int cap;
};
}

extern "C" void* DAT_1420bce08;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char* hkDataObject_ctor_5a910(char* a, char* b);  // 140c5a910
extern "C" void hkRefPtr_Release(void* self);  // 140c5aa10
extern "C" void hkDataArray_Value_assign_const_char(char* self, void* a2);  // 140c5af70
extern "C" char* hkDataArray_Value_asObject(char* element, char* outRef);  // 140c5b010
extern "C" void hkDataArray_Value_setVec(char* a1, char* a2, unsigned int a3);  // 140c5b0e0
extern "C" char* hkDataArray_at(void* a, char* b, char* c);  // 140c5b1a0
extern "C" int hkDataArray_getType(void* a);  // 140c5b1e0
extern "C" long long Reader_ReadObjectReference_6d970(char* reader, unsigned int* element);  // 140c6d970
extern "C" int Reader_readIntArray(char* self, char* blockName, void* array);  // 140c6eca0
extern "C" unsigned int Reader_parseObject(void* a1, void** objHandle);  // 140c6f0b0
extern "C" int Reader_readRealArray(char* self, char* blockName, void* array);  // 140c6f280
extern "C" long long Reader_parseRealVector(char* reader, char* values, int count);  // 140c6f370
extern "C" int Reader_parseString(char* self, void** outStr);  // 140c6f410
extern "C" unsigned int Reader_skipWhiteSpace(void* reader);  // 140c6f8b0

struct Opaque_140c6e6b0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c6e6b0(char* self /* src: GUESS (medium) */, int elemCount /* src: GUESS (medium) */, Opaque_140c6e6b0_a3* array /* src: GUESS (medium) */) {
    unsigned int element[4];
    char valueBuf[64];
    void* elemObj;

    switch (hkDataArray_getType(array)) {
    case 1:
    case 2: {
        int t = hkDataArray_getType(array);
        const char* name = "int";
        if (t == 1)
            name = "byte";
        return Reader_readIntArray(self, (char*)name, array);
    }
    case 3:
        return Reader_readRealArray(self, "real", array);
    case 4:
    case 6:
    case 7: {
        int i = 0;
        unsigned int count = 4 * hkDataArray_getType(array) - 12;
        if (elemCount > 0) {
            do {
                Reader_skipWhiteSpace(self);
                if ((int)Reader_parseRealVector(self, valueBuf, count))
                    return 1;
                char* elem = hkDataArray_at(array, (char*)element, (char*)(uintptr_t)(unsigned int)i);
                hkDataArray_Value_setVec(elem, valueBuf, count);
                ++i;
            } while (i < elemCount);
        }
        Reader_skipWhiteSpace(self);
        return 0;
    }
    case 10: {
        int i = 0;
        if (elemCount > 0) {
            do {
                Reader_skipWhiteSpace(self);
                if (Reader_parseString(self, &elemObj))
                    return 1;
                char* elem = hkDataArray_at(array, (char*)element, (char*)(uintptr_t)(unsigned int)i);
                hkDataArray_Value_assign_const_char(elem, elemObj);
                ++i;
            } while (i < elemCount);
        }
        Reader_skipWhiteSpace(self);
        return 0;
    }
    case 9: {
        int i = 0;
        if (elemCount > 0) {
            ArrData* arr = (ArrData*)(self + 0x128);
            do {
                Reader_skipWhiteSpace(self);
                char* elem = hkDataArray_at(array, (char*)element, (char*)(uintptr_t)(unsigned int)i);
                hkDataArray_Value_asObject(elem, (char*)&elemObj);
                if (arr->size == (int)(arr->cap & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, arr, 8);
                char* slot = (char*)&((unsigned long long*)arr->data)[arr->size];
                if (slot)
                    hkDataObject_ctor_5a910(slot, (char*)&elemObj);
                ++arr->size;
                unsigned int err = Reader_parseObject(self, &elemObj);
                if (err) {
                    hkRefPtr_Release(&elemObj);
                    return err;
                }
                hkRefPtr_Release(&elemObj);
                ++i;
            } while (i < elemCount);
        }
        Reader_skipWhiteSpace(self);
        return 0;
    }
    case 8: {
        for (int i = 0; i < elemCount; ++i) {
            hkDataArray_at(array, (char*)element, (char*)(uintptr_t)(unsigned int)i);
            Reader_ReadObjectReference_6d970(self, element);
        }
        Reader_skipWhiteSpace(self);
        return 0;
    }
    default:
        return 1;
    }
}
