// name: GArrayData<GFxFontData::AdvanceEntry,GAllocatorLH<GFxFontData::AdvanceEntry,2>,GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.806))
#include "types/Struct_140e1ed30.h"
extern "C" void GArrayDataBase_GFxFontData_AdvanceEntry_Reserve(Struct_140e1ed30* self, void* self2, unsigned long long n);

extern "C" void sub_140e1ef10(Struct_140e1ed30* self, unsigned long long n) {
    Struct_140e1ed30* a = self;
    unsigned long long cap = (unsigned long long)a->capacity;
    if (n >= a->count) {
        if (n >= cap) {
            GArrayDataBase_GFxFontData_AdvanceEntry_Reserve(self, self, n + (n >> 2));
            a->count = n;
            return;
        }
    } else if (n < (cap >> 1)) {
        GArrayDataBase_GFxFontData_AdvanceEntry_Reserve(self, self, n);
        a->count = n;
        return;
    }
    a->count = n;
}
