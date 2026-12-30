// name: hkBinaryTagfileWriter::Writer::writeString  // src: GUESS (confidence: high) (writes a string once with length and bytes, later as a negative index)
// locals: src: GUESS (confidence: medium) (named from their use)
// Table key lookup/insert on a1+0x20 with index bookkeeping at a1+0x28.
#include <stdint.h>

namespace {
// Struct_140c6d840_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c6d840_a1 {
    unsigned char _pad_0[0x20];
    unsigned char stringMap[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int stringCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c6d840_a1) == 0x2C, "Struct_140c6d840_a1 layout");
}

extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" long long hkCachedHashMap_insert_b5b10(void* t, void* key, void* val);  // 140ab5b10
extern "C" long long hkOArchive_write8u(char* self, char byteValue);  // 140ab7940
extern "C" void hkOArchive_writeRaw(char* a, void* b, int c);  // 140ab7e30
extern "C" long long Writer_writeInt(char* a1, long long number);  // 140c6d4a0
extern "C" int hkString_strLen(void* a);  // 140aa5a90

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c6d840(Struct_140c6d840_a1* self /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */) {
    if (!key)
        return hkOArchive_write8u((char*)self, 3);
    int stringIndex = (int)(intptr_t)hkCachedHashMap_getWithDefault(&self->stringMap, (void*)key, (void*)(intptr_t)-1);
    if (stringIndex != -1)
        return Writer_writeInt((char*)self, -stringIndex);
    int strLength = hkString_strLen((void*)key);
    Writer_writeInt((char*)self, strLength);
    hkOArchive_writeRaw((char*)self, (void*)key, strLength);
    return hkCachedHashMap_insert_b5b10(&self->stringMap, (void*)key,
                                        (void*)(intptr_t)(self->stringCount + 1));
}
