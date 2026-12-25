// name: BSPlatform::GetBNetResultFromError  // src: GUESS (confidence: high) (looks a bnet error code up in the table at 1420d5140 and returns the BNetResult, 2 when it is not there)
// sub_1412b4840: lookup 32-bit type/status in 200-entry table DAT_1420d5140 by 64-bit key at +8
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_1412b4840_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412b4840_key;

namespace {
struct Entry {
    unsigned int val;
    unsigned int pad;
    const void* key;
};
}

extern "C" Entry DAT_1420d5140[];

// Linear scan of the 200-entry table; returns 2 when the key is not found.
extern "C" unsigned int sub_1412b4840(const Opaque_1412b4840_key* key /* src: GUESS (medium) */) {
    size_t idx = 0;  // src: GUESS (high)
    const void** cursor = &g_BSPlatform_GetBNetResultFromError_data[0].key;  // src: GUESS (medium)
    while (key != *cursor) {
        ++idx;
        cursor += 2;
        if (idx >= 0xC8)
            return 2;
    }
    return g_BSPlatform_GetBNetResultFromError_data[idx].val;
}
