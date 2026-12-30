// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (hashes key, walks bucket chain, releases NiPointer value, unlinks entry, bumps count)
// sub_1411f82d0 -- BSTHashMap<K, NiPointer<V>>::erase(&key): hash the key (sub_140ce25f0), walk the bucket chain
// (24-byte entries {key,value,next}, chain end sentinel at +0x18, mask at +0xc, count at +0x10); on a match
// release the stored value (refcount at +0x28, vtable slot 0 with 1), unlink/shift the entry and bump +0x10.
#include "types/_nested.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1411f82d0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f82d0_prev {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f82d0_prev) == 0x18, "Struct_1411f82d0_prev layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct E24 {
    long long a, b, c;
};
}
extern "C" bool sub_1411f82d0(clib::BSTScatterTable* map /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */) {
    unsigned hash[2];  // src: GUESS (medium) hash output of sub_140ce25f0
    bool found = false;  // src: GUESS (high) returned result, set true on match
    BSCRC32_CRC_8Bytes(hash, *key);  // CRC32Calculator::SizeOf64 hashes the key
    long long table = (long long)map->entries;  // src: GUESS (medium) bucket array base
    if (table == 0) return found;
    unsigned long long bucket = map->capacity - 1U & hash[0];  // src: GUESS (medium) bucket index
    if (*(long long*)(table + 0x10 + bucket * 0x18) != 0) {
        Struct_1411f82d0_prev* prev = 0;  // src: GUESS (medium) previous entry in chain
        long long* entry = (long long*)(table + bucket * 0x18);  // src: GUESS (medium) current entry
        long long* nextSlot;  // src: GUESS (medium) pointer to entry's next field
        do {
            nextSlot = entry + 2;
            if (*entry == *key) {
                found = true;
                long long* next = (long long*)*nextSlot;  // src: GUESS (medium) following entry
                if (next == (long long*)map->sentinel) {
                    // match is the last entry in the chain
                    if (prev != 0) prev->next = (long long)*(long long**)&map->sentinel;
                    long long* value = (long long*)entry[1];  // src: GUESS (medium) NiPointer target
                    *nextSlot = 0;
                    if (value != 0) {
                        // drop the reference; free on last release
                        if (_InterlockedExchangeAdd((volatile long*)(value + 5), -1) - 1 == 0)
                            ((PolymorphicObject*)value)->DeletingDtor(1);
                    }
                } else {
                    // shift the following entry into this slot
                    long long* value = (long long*)entry[1];  // src: GUESS (medium) NiPointer target
                    *nextSlot = 0;
                    if (value != 0) {
                        // drop the reference; free on last release
                        if (_InterlockedExchangeAdd((volatile long*)(value + 5), -1) - 1 == 0)
                            ((PolymorphicObject*)value)->DeletingDtor(1);
                    }
                    if (next == 0) {
                        *entry = 0;
                        entry[1] = 0;
                        entry[2] = 0;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    } else {
                        *(E24*)entry = *(E24*)next;
                    }
                    next[2] = 0;
                }
                map->free = map->free + 1;
                return found;  // src: GUESS (low)
            }
            prev = (Struct_1411f82d0_prev*)entry;
            entry = (long long*)*nextSlot;
        } while (entry != (long long*)map->sentinel);
    }
    return found;  // src: GUESS (low)
}
