// name: saveCstring  // src: LE_MAP (?saveCstring@@YA?AW4hkResult@@PBDHAAVhkOArchive@@AAVhkRelocationInfo@@@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b31c20: push packed (a2, vcall(v9)) pair into array a4, then notify a1 and release a3.
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
struct ArrData {
    void** data;
    int size;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkOArchive_writeRaw(char* a);  // 140ab7e30
extern "C" unsigned long long hkOArchive_getStreamWriter(char* a);  // 140ab7ea0
extern "C" void objectCopierPadUp(char* a, int b);  // 140b31a30
extern "C" unsigned long long hkString_strLen(const char* s);  // 140aa5a90

namespace {
struct Pair {
    int lo;
    int hi;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140b31c20(char* text /* src: GUESS (medium) */, int fromOffset /* src: GUESS (low) */, char* writer /* src: GUESS (medium) */, ArrData* object /* src: GUESS (low) */) {
    char* stream = (char*)hkOArchive_getStreamWriter(writer);
    objectCopierPadUp(stream, 2);
    char* streamRef = (char*)hkOArchive_getStreamWriter(writer);
    Pair pair;
    pair.lo = fromOffset;
    pair.hi = (*(int (**)(void*))(*(char**)streamRef + 0x40))(streamRef);
    if (object->size == (int)(object->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, object, 8);
    object->data[object->size++] = *(void**)&pair;
    int r = hkString_strLen(text);
    ((void (*)(char*, char*, int))hkOArchive_writeRaw)(writer, text, r + 1);
    return 0;
}
