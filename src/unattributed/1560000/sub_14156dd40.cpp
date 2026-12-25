// name: RefCountedPtr::operator=  // src: GUESS (confidence: medium) (refcount word at -0x10, release at -0x18)
#include <intrin.h>
#include "skd_ints.h"

extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" long long* sub_14156dd40(s64* dest /* src: GUESS (medium) */, s64* src /* src: GUESS (medium) */) {
    long long newPtr = *src;  // src: GUESS (medium)
    long long oldPtr = *dest;  // src: GUESS (medium)
    if (*src != oldPtr) {
        if (oldPtr) {
            // drop the old reference; free the object when the count reaches zero
            _InterlockedDecrement64((volatile long long*)(oldPtr - 0x10));
            if (!*(long long*)(oldPtr - 0x10) && *dest)
                crt_NiFree((char*)(*dest - 0x18));  // src: GUESS (low)
            *dest = 0;
            newPtr = *src;
        }
        if (newPtr) {
            // take a reference on the new object
            _InterlockedIncrement64((volatile long long*)(newPtr - 0x10));
            newPtr = *src;
        }
        *dest = newPtr;
    }
    return dest;  // src: GUESS (low)
}
