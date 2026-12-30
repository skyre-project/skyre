// name: GArrayData<GASValue *,GAllocatorLH<GASValue *,2>,GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.806))
// Vector-style resize: reserve (grow with n + n/4, or shrink to n) when needed, then store new size at +8.
#include <windows.h>

namespace {
// Struct_140d6d620_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6d620_a1 {
    unsigned char _pad_0[0x8];
    long long size;                    // 08  src: GUESS (low)
    long long capacity;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d6d620_a1) == 0x18, "Struct_140d6d620_a1 layout");
}

extern "C" void GArrayDataBase_Reserve_6d440(void* self, void* self2, unsigned long long newcap);  // 140d6d440

extern "C" void sub_140d6d620(Struct_140d6d620_a1* self, unsigned long long newSize) {
    unsigned long long cap = (unsigned long long)self->capacity;
    if (newSize >= (unsigned long long)self->size) {
        if (newSize >= cap) {
            GArrayDataBase_Reserve_6d440(self, self, newSize + (newSize >> 2));
        }
    } else if (newSize < (cap >> 1)) {
        GArrayDataBase_Reserve_6d440(self, self, newSize);
    }
    self->size = (long long)newSize;
}
