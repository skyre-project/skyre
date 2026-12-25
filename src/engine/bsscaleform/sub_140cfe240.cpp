// name: GString::BernsteinHashFunctionCIS  // src: FO4_PDB (order: Scaleform::String::BernsteinHashFunctionCIS; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 57, here 56)
// sub_140cfe240: reverse case-insensitive 64-bit DJB2-xor string hash
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" uint64_t sub_140cfe240(const uint8_t* str, size_t len, u64 hash) {
    while (len) {
        uint32_t c = str[len - 1];
        --len;
        // ASCII case fold: map 'A'..'Z' to 'a'..'z' before hashing
        uint32_t lower = (c - 'A' <= 25u) ? (c + 0x20u) : c;
        hash = (hash * 33u) ^ (uint64_t)lower;
    }
    return hash;
}
