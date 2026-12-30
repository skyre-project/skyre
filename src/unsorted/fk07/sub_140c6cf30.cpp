// name: `anonymous namespace'::Writer::writeBinaryValue  // src: LE_MAP (?writeBinaryValue@Writer@?A0x2b836a43@@QAEXABVValue@hkDataObject@@ABUMemberInfo@hkDataClass@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c6cf30: serializes/deserializes a typed property or array value based on type flags
#include "types/Struct_140c5ac30.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140c6cf30_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c6cf30_a1 {
    unsigned char _pad_0[0x78];
    char* classInfos;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_140c6cf30_a1) == 0x80, "Struct_140c6cf30_a1 layout");
}

// Opaque_140c6cf30_v22: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c6cf30_v22;

namespace {
// Struct_140c6cf30_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c6cf30_a3 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140c6cf30_a3) == 0x20, "Struct_140c6cf30_a3 layout");
}

extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" long long hkOArchive_write8u(void* self, char byteValue);  // 140ab7940
extern "C" long long hkOArchive_writeFloat32(void* self, float number);  // 140ab7a90
extern "C" void sub_140ab7bf0(void* a, void* b, void* c);
extern "C" void hkRefPtr_Release(void* a);  // 140c5aa10
extern "C" void hkDataObject_Value_asInt(void* a);  // 140c5abd0
extern "C" void hkDataObject_Value_asReal(void* a);  // 140c5abf0
extern "C" void hkDataObject_Value_asString(void* a);  // 140c5ac10
extern "C" char* hkDataObject_Value_asArray(void* valueRef, void* array);  // 140c5ac30
extern "C" char* hkDataObject_Value_asObject(void* self, void* outRef);  // 140c5ac60
extern "C" char* hkDataObject_Value_asVec(void* holder, unsigned int typeIndex);  // 140c5ac90
extern "C" unsigned int hkDataObject_Value_getType(void* self);  // 140c5acb0
extern "C" __m128i* hkDataObject_getHandle(void** self, __m128i* a2);  // 140c5adb0
extern "C" void hkDataArray_dtor(void* a);  // 140c5b120
extern "C" int hkDataArray_getSize(void* a);  // 140c5b160
extern "C" int hkDataArray_getType(void* a);  // 140c5b1e0
extern "C" char* hkDataArray_getClass(char** array, char* classOut);  // 140c5b1f0
extern "C" void hkDataClass_dtor(void*);  // 140c5b3e0
extern "C" void hkDataClass_getName(char* a);  // 140c5b400
extern "C" void Writer_writeArrayItems(void* writer, const void* array, int count);  // 140c6afb0
extern "C" void Writer_writeMembersCommon(void* self, void* obj, void* details);  // 140c6b6c0
extern "C" unsigned int hkMapBase_getWithDefault_6bf10(void* table, void* a2, unsigned int fallback);  // 140c6bf10
extern "C" long long Writer_writeInt(void* a1, long long number);  // 140c6d4a0
extern "C" char* hkBinaryTagfileWriter_WriteObjectReference(void* a1, void* implPtr);  // 140c6d670
extern "C" long long hkBinaryTagfileWriter_Writer_writeString(char* self, long long key);  // 140c6d840

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c6cf30(char* object /* src: GUESS (low) */, Struct_140c5ac30* dataValue /* src: GUESS (low) */, Struct_140c6cf30_a3* writer /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: dataValue -> Struct_140c5ac30)
    Opaque_140c6cf30_v22* dataArray;
    __m128i objHandle;
    __m128i buffer;

    if ((hkDataObject_Value_getType(dataValue) & 0x20) != 0) {
        hkDataObject_Value_asArray(dataValue, &dataArray);
        int count = hkDataArray_getSize(&dataArray);
        Writer_writeArrayItems(object, &dataArray, count);
        hkDataArray_dtor(&dataArray);
        return;
    }

    if ((hkDataObject_Value_getType(dataValue) & 0x10) != 0) {
        hkDataObject_Value_asArray(dataValue, &dataArray);
        __int64 count = hkDataArray_getSize(&dataArray);
        Writer_writeInt(object, count);
        if (hkDataArray_getType(&dataArray) == 9 && writer->unk18 == 0) {
            hkDataArray_getClass((char**)&dataArray, (char*)&objHandle);
            void* p = ((void* (*)(char*))hkDataClass_getName)((char*)&objHandle);
            int idx = (int)(__int64)hkCachedHashMap_getWithDefault(object + 0x38, p, 0);
            Writer_writeInt(object, idx);
            hkDataClass_dtor(&objHandle);
        }
        Writer_writeArrayItems(object, &dataArray, count);
        hkDataArray_dtor(&dataArray);
    } else {
        switch (hkDataObject_Value_getType(dataValue)) {
        case 1: {
            char val = ((char (*)(char*))hkDataObject_Value_asInt)((char*)dataValue);
            hkOArchive_write8u(object, val);
            break;
        }
        case 2: {
            int val = ((int (*)(char*))hkDataObject_Value_asInt)((char*)dataValue);
            Writer_writeInt(object, val);
            break;
        }
        case 3: {
            float val = ((float (*)(char*))hkDataObject_Value_asReal)((char*)dataValue);
            hkOArchive_writeFloat32(object, val);
            break;
        }
        case 4:
        case 6:
        case 7: {
            unsigned int sz = 4 * hkDataObject_Value_getType(dataValue) - 12;
            char* p = hkDataObject_Value_asVec(dataValue, sz);
            sub_140ab7bf0(object, p, (char*)(uintptr_t)sz);
            break;
        }
        case 8: {
            char* p = hkDataObject_Value_asObject(dataValue, &dataArray);
            hkBinaryTagfileWriter_WriteObjectReference(object, p);
            hkRefPtr_Release(&dataArray);
            break;
        }
        case 9: {
            char* p = hkDataObject_Value_asObject(dataValue, &dataArray);
            objHandle = _mm_loadu_si128(hkDataObject_getHandle((void**)p, &buffer));
            int idx = hkMapBase_getWithDefault_6bf10(object + 0x58, &objHandle, 0xFFFFFFFF);
            Writer_writeMembersCommon(object, p, ((Struct_140c6cf30_a1*)object)->classInfos + 24LL * idx);
            hkRefPtr_Release(&dataArray);
            break;
        }
        case 10: {
            long long val = ((long long (*)(char*))hkDataObject_Value_asString)((char*)dataValue);
            hkBinaryTagfileWriter_Writer_writeString(object, val);
            break;
        }
        default:
            break;
        }
    }
}
