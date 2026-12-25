// name: hkpWorldObject::GetProperty  // src: GUESS (confidence: medium) (linear scan of properties array matching int key, returns 8-byte value or 0 on miss)
// Keyed lookup in a 16-byte-entry table (int key at +0, 8-byte value at +8)
// stored in self->properties (data at +0xB8, count at +0xC0). Writes the value (or 0 on miss) to *out and returns out.
#include "types/hkpWorldObject.h"

struct KeyVal {
    int key;
    int pad;
    unsigned long long val;
};

extern "C" unsigned long long* sub_141047d80(unsigned long long* out /* src: GUESS (high) */, hkpWorldObject* self /* src: GUESS (high) */, int key /* src: GUESS (high) */) {
    unsigned long long value = 0;  // src: GUESS (medium) (result written to *out)
    if (self && self->properties.size > 0) {
        KeyVal* entries = (KeyVal*)self->properties.data;  // src: GUESS (medium) (properties data pointer)
        int count = self->properties.size;  // src: GUESS (high) (properties size)
        for (int i = 0; i < count; ++i) {  // src: GUESS (high) (loop index)
            if (entries[i].key == key) {
                value = entries[i].val;
                break;
            }
        }
    }
    *out = value;
    return out;
}
