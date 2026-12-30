// name: hkBinaryTagfileWriter_WriteObjectReference  // src: GUESS (confidence: medium) (writes the number of an object by its handle, null objects included, and returns the stream)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c6d670: resolve key via table lookups, dispatch sub_140c6d4a0 with mapped int, return sub_140c5aa10 result.
#include "types/Struct_140c6cf30.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140c6d670_unk78_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c6d670_unk78_el {
    unsigned char _pad_0[0x14];
    int writtenId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140c6d670_unk78_el) == 0x18, "Struct_140c6d670_unk78_el layout");
}

extern "C" int hkDataObject_isNull(void* a);  // 140c5ae30
extern "C" char* hkDataObject_getHandle(void* a, char* b);  // 140c5adb0
extern "C" int hkMapBase_getWithDefault_6bf10(char* a, char* b, int c);  // 140c6bf10
extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0
extern "C" char* hkDataObject_ctor_5a910(char* a, void* b);  // 140c5a910
extern "C" char* hkRefPtr_Release(char* a);  // 140c5aa10
extern "C" void Writer_writeInt(char* a, __int64);  // 140c6d4a0

struct Opaque_140c6d670_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char* sub_140c6d670(Struct_140c6cf30* object /* src: GUESS (low) */, Opaque_140c6d670_a2* implPtr /* src: GUESS (medium) */) {
    char* wrappedRef;
    __m128i resolvedObject, handleVal;
    int objectIndex;
    if (!object->unk88 || hkDataObject_isNull(implPtr) ||
        (hkDataObject_getHandle(implPtr, (char*)&resolvedObject),
         handleVal = resolvedObject,
         objectIndex = hkMapBase_getWithDefault_6bf10((char*)&object->unk90, (char*)&handleVal, -1),
         objectIndex == -1)) {
        hkDataObject_ctor_5a910((char*)&wrappedRef, implPtr);
    } else {
        hkRefPtr_ctor((char*)&wrappedRef, *(char**)((char**)object->unkA0)[objectIndex]);
    }
    handleVal = *(__m128i*)hkDataObject_getHandle(&wrappedRef, (char*)&resolvedObject);
    int resolvedIdx = hkMapBase_getWithDefault_6bf10((char*)&object->unk58, (char*)&handleVal, -1);
    Writer_writeInt((char*)object, ((Struct_140c6d670_unk78_el*)object->unk78)[resolvedIdx].writtenId);
    return hkRefPtr_Release((char*)&wrappedRef);
}
