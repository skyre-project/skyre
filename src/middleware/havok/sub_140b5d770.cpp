// name: hkpWorldObject::removeProperty  // src: LE_MAP (?removeProperty@hkpWorldObject@@QAE?AUhkpPropertyValue@@I@Z, grow rv6 G1)
// sub_140b5d770 -- remove the entry with the given key from the 16-byte {int key; ptr val} array at
// +0xb8 (count at +0xc0), shifting the tail down; *out = removed value (or 0).
#include "types/hkpWorldObject.h"
namespace {
struct E {
    int k;
    void* v;
};
}
extern "C" void** sub_140b5d770(hkpWorldObject* self, void** out, int key) {
    int i = 0;
    if (0 < self->properties.size) {
        E* base = (E*)self->properties.data;
        long long j = 0;
        E* p = base;
        do {
            if (p->k == key) {
                E e = base[i];
                self->properties.size = self->properties.size - 1;
                long long* d = (long long*)(base + i);
                int n = self->properties.size - i;
                if (0 < n * 0x10) {
                    unsigned long long cnt = ((unsigned)(n * 0x10 - 1) >> 3) + 1;
                    do {
                        *d = d[2];
                        d = d + 1;
                        cnt = cnt - 1;
                    } while (cnt != 0);
                }
                *out = e.v;
                return out;
            }
            i = i + 1;
            j = j + 1;
            p = p + 1;
        } while (j < self->properties.size);
    }
    *out = 0;
    return out;
}
