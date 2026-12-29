// name: hkpCharacterProxy::updateTriggerVolumes  // src: HAVOK_SDK (declared in hkpCharacterProxy.h; marks the volumes touched now and clears the mark of the others)
// sub_140ba13d0: call sub_140ba1490 for each A entry; then for each B entry, clear bit 0 and store back if not present in A.
#include "types/ahkpCharacterProxy.h"
#include <stdint.h>

extern "C" void hkpCharacterProxy_triggerVolumeTouched(void* self, void* elem, void* a3);  // 140ba1490

namespace {
struct Arr {
    uintptr_t* data;
    int n;
};
}

extern "C" void sub_140ba13d0(ahkpCharacterProxy* self, Arr* A, void* trigArr /* src: GUESS (low) */) {
    Arr* B = (Arr*)trigArr;
    long long na0 = A->n;
    for (long long i = 0; i < na0; ++i)
        hkpCharacterProxy_triggerVolumeTouched(self, (void*)A->data[i], trigArr);
    long long j = 0;
    long long nb = B->n;
    if (nb > 0) {
        do {
            uintptr_t* bd = B->data;
            uintptr_t v = bd[j] & ~(uintptr_t)1;
            uintptr_t* slot = bd + j;
            int cnt = 0;
            long long k = 0;
            long long m = A->n;
            if (m > 0) {
                uintptr_t* p = A->data;
                while (*p != v) {
                    ++cnt;
                    ++k;
                    ++p;
                    if (k >= m) goto store;
                }
                if (cnt != -1) goto next;
            }
        store:
            *slot = v;
        next:;
        } while (++j < nb);
    }
}
