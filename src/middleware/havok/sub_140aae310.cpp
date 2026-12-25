// name: hkStringBuf::set  // src: FO4_PDB (order: between 140aae290 and 140aae3a0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 145, here 138)
// Takes a copy of the text; a negative length means all of it.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
constexpr unsigned kCapacityMask = 0x3FFFFFFF;

struct CharArray {  // hkArray<char>
    char* data;                         // 00
    int size;                           // 08
    unsigned capacityAndFlags;          // 0C
};
static_assert(offsetof(CharArray, capacityAndFlags) == 0x0C, "hkArray layout");
}  // namespace

extern "C" char DAT_1420bce00[];  // the allocator
extern "C" size_t hkString_strLen(const char* text);  // 140aa5a90: hkString::strLen
extern "C" void hkArrayUtil_reserve(void* allocator, CharArray* array, int count, int elementSize);  // 140aa36f0: hkArrayUtil::_reserve
extern "C" void hkMemUtil_memCpy(char* destination, const char* source, int count);  // 140aaa8a0: hkString::memCpy

extern "C" void sub_140aae310(CharArray* self, const char* text, int length) {
    if (length < 0)
        length = (int)hkString_strLen(text);
    const int sizeWithZero = length + 1;
    const int capacity = self->capacityAndFlags & kCapacityMask;
    if (capacity < sizeWithZero)
        hkArrayUtil_reserve(hkContainerTempAllocator_s_alloc, self, sizeWithZero < 2 * capacity ? 2 * capacity : sizeWithZero, sizeof(char));
    self->size = sizeWithZero;
    self->data[length] = '\0';
    hkMemUtil_memCpy(self->data, text, length);
}
