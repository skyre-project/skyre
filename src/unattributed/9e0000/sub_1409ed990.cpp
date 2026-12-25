// name: sub_1409ed990 smart-pointer assign  // src: GUESS (confidence: medium) (refcount at +8, release old on last ref)
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" long long* sub_1409ed990(s64* dst /* src: GUESS (medium) */, s64* src /* src: GUESS (medium) */) {
    long long newObj = *src;  // src: GUESS (medium)
    long long oldObj = *dst;  // src: GUESS (medium)
    if (*src != oldObj) {
        // take a reference on the new object before dropping the old one
        if (newObj)
            _InterlockedIncrement((volatile long*)(newObj + 8));
        *dst = newObj;
        // last reference to the old object: call its deleting destructor
        if (oldObj && _InterlockedExchangeAdd((volatile long*)(oldObj + 8), -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    return dst;  // src: GUESS (low)
}
