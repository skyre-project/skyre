#include "array_element.h"
// name: hkpBoxBoxManifold::addPoint  // src: HAVOK_SDK (declared in hkpBoxBoxManifold.h; adds a feature pair that is not there yet, up to 8, through the contact manager; returns its index or -1)
// sub_140c90180: add a 2-byte key (from the dword at a4) to a small unique list (up to 8 dwords at a1, count at +0x21).
// Returns the new index, or -1 if full / duplicate / count already > 8.
extern "C" int sub_140c90180(unsigned char* self, long long bodyA, long long bodyB, unsigned char* fcp) {
    unsigned int n = self[0x21];
    if (n > 8) return -1;
    int i = (int)n - 1;
    while (i >= 0) {
        if (self[i * 4] == fcp[0] && self[i * 4 + 1] == fcp[1]) return -1;
        --i;
    }
    if ((int)n >= 8) return -1;
    *ARRAY_ELEMENT(unsigned int, self, n) = *(unsigned int*)fcp;
    self[0x21]++;
    return n;
}
