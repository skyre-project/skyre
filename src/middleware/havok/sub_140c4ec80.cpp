// name: hkaSplineCompressedAnimation::writeAlign  // src: GUESS (confidence: medium) (adds zero bytes until the size is a multiple of the given power of two)
#include "global_names.h"  // global names
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
struct ArrData {
    void* data;
    int count;
    unsigned cap;
};
// Ensures capacity as needed and zero-fills bytes of a growable byte array up to the (alignment-1) mask.
extern "C" char* sub_140c4ec80(int alignment /* src: GUESS (medium) */, ArrData* object /* src: GUESS (low) */) {
    int i = alignment - 1;
    char* result;
    for (; (i & object->count) != 0; ++object->count) {
        if (object->count == (int)(object->cap & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, object, 1);
        result = (char*)object->data + object->count;
        *result = 0;
    }
    return result;
}
