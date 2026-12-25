// name: hkbFootIkDriver::getHitSomething  // src: FO4_PDB (hkbFootIkDriver::getHitSomething, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.924), agrees with candidate rank 1)
// Checks whether any 0x30-byte entry in the array at +0x10 has both +0x20 and +0x2C set.
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Entry {
    char pad00[0x20];
    void* ptr20;
    char pad28[0x4];
    bool flag2C;
    char pad2D[0x3];
};

struct Container {
    char pad00[0x10];
    Entry* entries;
    int32_t count;
};
}  // namespace

extern "C" bool* sub_140ad4160(Container* self, bool* out) {
    s64 n = self->count;
    *out = false;
    for (s64 i = 0; i < n; ++i) {
        if (*out)
            break;
        Entry* e = &self->entries[i];
        *out = (e->ptr20 != nullptr && e->flag2C);
    }
    return out;
}
