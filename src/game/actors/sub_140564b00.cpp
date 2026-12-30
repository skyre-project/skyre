// name: ReleaseRefCountedRange  // src: GUESS (confidence: medium) (loops count entries from startIndex, interlocked-decrements refcount at +8, destroys via vtbl[1] at )
// Releases a3 refcounted entries of the pointer table *a1 starting at index a2 (decrement at +8, dtor via vtbl[1] at zero).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140564b00_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140564b00_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140564b00_obj) == 0x10, "Struct_140564b00_obj layout");
}

namespace {
// Struct_140564b00_tableHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140564b00_tableHandle {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140564b00_tableHandle) == 0x8, "Struct_140564b00_tableHandle layout");
}

extern "C" __int64 sub_140564b00(Struct_140564b00_tableHandle* tableHandle /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    __int64 returnValue = 0;  // src: GUESS (medium)
    if (count) {
        returnValue = startIndex;
        char** entry = (char**)(&((unsigned long long*)tableHandle->entries)[startIndex]);  // src: GUESS (medium)
        size_t remaining = count;  // src: GUESS (medium)
        do {
            Struct_140564b00_obj* obj = (Struct_140564b00_obj*)*entry;  // src: GUESS (medium)
            if (obj) {
                // refcount lives at +8; the last release destroys the object via vtbl[1]
                returnValue = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
                if ((unsigned int)returnValue == 1)
                    returnValue = ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
            }
            ++entry;
            --remaining;
        } while (remaining);
    }
    return returnValue;  // src: GUESS (low)
}
