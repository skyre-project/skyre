// name: `anonymous namespace'::Writer::writeObjectReal  // src: GUESS (confidence: low) (the closest library function by callees, constants and strings (score 0.273))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c6d530: resolve key via tables at +0x90/+0x58, update entry at +0x78, call helpers, return cleanup result.
#include "types/Struct_140c6b6c0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140c6d530_a2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c6d530_a2_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140c6d530_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c6d530_a1 {
    unsigned char _pad_0[0x38];
    unsigned char classNameMap[0x20];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char objectIndexMap[0x38];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char replacedObjectMap[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c6d530_a1) == 0x98, "Struct_140c6d530_a1 layout");
}

extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" long long hkOArchive_write8u(char* self, char byteValue);  // 140ab7940
extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0
extern "C" char* hkDataObject_ctor_5a910(char* a, char* b);  // 140c5a910
extern "C" __m128i* hkDataObject_getHandle(void** self, __m128i* a2);  // 140c5adb0
extern "C" char* hkDataObject_getClass(char** implRef, char* a2);  // 140c5ae00
extern "C" void hkDataClass_dtor();  // 140c5b3e0
extern "C" void hkDataClass_getName(char* a);  // 140c5b400
extern "C" void Writer_writeMembersCommon(char* self, char* obj, char* details);  // 140c6b6c0
extern "C" __int64 Writer_writeInt(__int64 a1, __int64 number);  // 140c6d4a0

extern "C" int hkDataObject_isNull(void* a);  // 140c5ae30
extern "C" int hkMapBase_getWithDefault_6bf10(void* a, void* b, unsigned int c);  // 140c6bf10
extern "C" long long hkRefPtr_Release(void* a);  // 140c5aa10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c6d530(Struct_140c6b6c0* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */) {
    __m128i handleBuf;
    __m128i handleVal;
    char* wrappedRef;
    char* classHandle;
    int objectIndex;
    int resolvedObject;
    void* classNameStr;
    char* details;

    if (self->listener == 0 || hkDataObject_isNull(object) || (hkDataObject_getHandle((void**)object, &handleBuf), handleVal = handleBuf, objectIndex = hkMapBase_getWithDefault_6bf10(((Struct_140c6d530_a1*)self)->replacedObjectMap, &handleVal, 0xFFFFFFFF), objectIndex == -1)) {
        hkDataObject_ctor_5a910((char*)&wrappedRef, object);
    } else {
        hkRefPtr_ctor((char*)&wrappedRef, *((char***)self->unkA0)[objectIndex]);
    }
    handleVal = *hkDataObject_getHandle((void**)&wrappedRef, &handleBuf);
    details = (char*)&((Struct_140c6d530_a2_el*)self->objectDetails)[(long long)hkMapBase_getWithDefault_6bf10(((Struct_140c6d530_a1*)self)->objectIndexMap, &handleVal, 0xFFFFFFFF)];
    hkOArchive_write8u((char*)self, 8);
    hkDataObject_getClass(&wrappedRef, (char*)&classHandle);
    if (classHandle) {
        classNameStr = ((void* (*)(char*))hkDataClass_getName)((char*)&classHandle);
        resolvedObject = (int)(intptr_t)hkCachedHashMap_getWithDefault(((Struct_140c6d530_a1*)self)->classNameMap, classNameStr, (void*)(intptr_t)-1);
    } else {
        resolvedObject = 0;
    }
    Writer_writeInt((__int64)self, resolvedObject);
    Writer_writeMembersCommon((char*)self, object, details);
    ((void (*)(char*))hkDataClass_dtor)((char*)&classHandle);
    return hkRefPtr_Release(&wrappedRef);
}
