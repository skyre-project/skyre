// name: writeUlongArray  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 2 matched callees agree; declared void writeUlongArray(hkOArchive &,int,int,void const *))
// Writes an array of numbers as large as a pointer; for a platform with smaller pointers as 32-bit numbers.
#include "havok_object_copier.h"
#include "havok_stack_memory.h"

extern "C" void sub_140b31de0(havok::OArchive* out, int elementBytes, int count, const unsigned long long* data) {
    if (elementBytes == sizeof(*data)) {
        hkOArchive_writeArrayGeneric(out, data, sizeof(*data), count);
        return;
    }
    havok::StackArray<unsigned int> numbers(count);
    for (int i = 0; i < count; ++i) numbers[i] = data[i];
    hkOArchive_writeArrayGeneric(out, numbers.items, elementBytes, count);
}
