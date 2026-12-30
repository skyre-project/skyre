// name: ComputeKeyHash  // src: GUESS (confidence: medium) (SDBM-style hash seed 0x1505, multiplier 0x1003F over packed fields at +0x58..+0x64, XORed with two t)
// sub_140dfec40: compute combined SDBM hash of key fields (+0x48..+0x64)
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

namespace {
// Struct_140dfec40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfec40_self {
    unsigned char _pad_0[0x48];
    unsigned long long nameString;           // 48  src: GUESS (low)
    unsigned long long unk50;           // 50
    int unk58;                          // 58
    int unk5C;                          // 5C
    unsigned int unk60;                 // 60
    unsigned char unk64;                // 64
    unsigned char _pad_65[0x3];
};
static_assert(sizeof(Struct_140dfec40_self) == 0x68, "Struct_140dfec40_self layout");
}

extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void* data, unsigned long long len, unsigned long long seed);  // 140cfe240

extern "C" uint64_t sub_140dfec40(const Struct_140dfec40_self* self) {
    // self stays char*: the key fields at +0x48..+0x64 are not members of the inferred struct
    // packed key fields at +0x58..+0x64, hashed byte-wise below
    int64_t keyFields[4];  // src: GUESS (medium)
    keyFields[0] = (const int32_t)self->unk58;
    keyFields[1] = (const int32_t)self->unk5C;
    keyFields[2] = (const uint32_t)self->unk60;
    keyFields[3] = (const uint8_t)self->unk64;

    uint64_t hash = 0x1505;  // src: GUESS (high) (SDBM-style seed)
    const uint8_t* keyBytes = (const uint8_t*)keyFields;  // src: GUESS (high)
    for (s64 i = 31; i >= 0; --i) {
        hash = hash * 0x1003F + keyBytes[i];
    }

    // pointer at +0x48 is tagged in its low 2 bits; mask them off before hashing
    uintptr_t ptrA = (const uintptr_t)self->nameString & ~(uintptr_t)3;  // src: GUESS (medium)
    uint64_t hashA = GString_BernsteinHashFunctionCIS((const void*)(ptrA + 0xC), *(const uint64_t*)ptrA & 0x7FFFFFFFFFFFFFFFULL, 0x1505);  // src: GUESS (medium)
    hash ^= hashA;

    // same treatment for the pointer at +0x50
    uintptr_t ptrB = (const uintptr_t)self->unk50 & ~(uintptr_t)3;  // src: GUESS (medium)
    uint64_t hashB = GString_BernsteinHashFunctionCIS((const void*)(ptrB + 0xC), *(const uint64_t*)ptrB & 0x7FFFFFFFFFFFFFFFULL, 0x1505);  // src: GUESS (medium)
    return hash ^ hashB;
}
