// name: ScaleformHashTable::HashKey16  // src: GUESS (confidence: medium) (hashes 16 key bytes with SDBM-style multiplier 65599 seeded 5381; called from Rehash)
// sub_140de78e0: 16-byte SDBM-style hash function
#include <stdint.h>

// Opaque_140de78e0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de78e0_a1;

extern "C" uint64_t sub_140de78e0(Opaque_140de78e0_a1* a1, const uint8_t* key /* src: GUESS (medium) */) {
    uint64_t h = 5381;
    for (int i = 15; i >= 0; --i) {
        h = h * 0x1003F + key[i];
    }
    return h;
}
