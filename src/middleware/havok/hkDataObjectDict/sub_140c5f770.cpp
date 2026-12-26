// name: VariableIntArrayImplementation::asInt64  // src: LE_MAP (?asInt64@VariableIntArrayImplementation@@ (matching code), matched by vtable slot 0x13; FO4 agrees)
// sub_140c5f770: element `index` of an integer array that stores either 32-bit or 64-bit values (whichever it currently
// uses), widened to 64 bits; 0 for an unknown storage kind.
// Virtual (slot 19 of VariableIntArrayImplementation, vtable 141a17750); Havok's data-object layer when it converts
// versioned Havok data; normal play with native 2010.2 packfiles probably does not reach it.
#include <stddef.h>
#include "types/VariableIntArrayImplementation.h"

namespace {
enum IntStorage { kInt32Storage = 0,
                  kInt64Storage = 1 };

// VariableInts: the storage kind and the two value arrays; src: SHAPE
struct VariableInts {
    unsigned char arrayImpl[0x10];      // 00  hkDataArrayImpl
    int storage;                        // 10  IntStorage
    unsigned int pad14;                 // 14
    const int* ints32;                  // 18  hkArray<hkInt32> data
    unsigned char ints32Sizes[0x8];     // 20
    const long long* ints64;            // 28  hkArray<hkInt64> data
};
static_assert(offsetof(VariableInts, ints64) == 0x28, "VariableInts layout");
static_assert(offsetof(VariableIntArrayImplementation, int64ArrayData) == 0x28, "VariableInts layout");
}  // namespace

extern "C" long long sub_140c5f770(const VariableInts* array, int index) {
    if (array->storage == kInt32Storage)
        return array->ints32[index];
    if (array->storage == kInt64Storage)
        return array->ints64[index];
    return 0;
}
