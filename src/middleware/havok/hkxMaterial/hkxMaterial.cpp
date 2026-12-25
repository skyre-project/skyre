// hkxMaterial: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkxMaterial.h
#include "types/hkxMaterial.h"
#include <stddef.h>
#include <stdint.h>
namespace {
struct Entry {
    int key;
    int pad;
};
}

// sub_140ca3270  name: hkxMaterial::hasProperty  // src: LE_MAP (?hasProperty@hkxMaterial@@QAE?AVhkBool@@H@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140ca3270: reverse search for key in array at +0x98 (count at +0xA0), writing bool result to *out
bool* hkxMaterial::hasProperty(bool* out, int key) {
    SKD_FN(140ca3270);
    int i = this->properties.size - 1;
    if (i >= 0) {
        Entry* p = (Entry*)this->properties.data + i;
        ptrdiff_t count = i;
        do {
            if (p->key == key) {
                *out = true;
                return out;
            }
            --p;
            --count;
        } while (count >= 0);
    }
    *out = false;
    return out;
}
