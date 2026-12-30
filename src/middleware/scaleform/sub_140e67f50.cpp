// name: GArrayData<short,GAllocatorLH<short,2>,GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.806))
// Vector-like resize: optional capacity reallocation via sub_140e679b0, then store size at +8.
#include "types/Struct_140e679b0.h"
extern "C" void GArrayDataBase_short_Reserve(Struct_140e679b0*, void*, unsigned long long);

extern "C" void sub_140e67f50(Struct_140e679b0* self, unsigned long long n) {
    Struct_140e679b0* a = self;
    unsigned long long cap = (unsigned long long)a->capacity;
    if (n >= a->unk08) {
        if (n >= cap) {
            GArrayDataBase_short_Reserve(self, self, n + (n >> 2));
        }
    } else if (n < (cap >> 1)) {
        GArrayDataBase_short_Reserve(self, self, n);
    }
    a->unk08 = n;
}
