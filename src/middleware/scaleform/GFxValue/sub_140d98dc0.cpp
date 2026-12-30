// name: GRangeDataArray<void *, GArrayLH<GRangeData<void *>, 2, GArrayDefaultPolicy> >::Iterator::Remove  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.732, 1 matched callees agree; declared void GRangeDataArray<void *,GArrayLH<GRangeData<void *>,2,GArrayDefaultPolicy> >::Iterator::Remove(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d98dc0: if index a1[1] (>=0) < count, erase element (tail memmove) and decrement count; single-element case tail-calls sub_140d99230.
#include "types/Struct_140d990a0.h"

namespace {
// Struct_140d98dc0_base_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d98dc0_base_h {
    unsigned char _pad_0[0x18];
    unsigned char entries[0x8];  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140d98dc0_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d98dc0_base_el {
    unsigned char entries[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d98dc0_base_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d98dc0_base_el_b {
    unsigned char entries[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d98dc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d98dc0_a1 {
    long long rangeArray;                    // 00  src: GUESS (medium)
    long long index;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d98dc0_a1) == 0x10, "Struct_140d98dc0_a1 layout");
}

namespace {
// Struct_140d98dc0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d98dc0_v2 {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140d98dc0_v2) == 0x10, "Struct_140d98dc0_v2 layout");
}
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" void* GArrayData_GRangeData_GAllocatorLH_GArrayDefaultPolicy_Resize(Struct_140d990a0* obj, unsigned long long);  // 140d99230

extern "C" void* sub_140d98dc0(Struct_140d98dc0_a1* self) {
    long long unk08 = self->index;
    void* result;
    if (unk08 >= 0) {
        Struct_140d990a0* unk00 = (Struct_140d990a0*)self->rangeArray;
        unsigned long long arraySize = unk00->rangeCount;
        if ((unsigned long long)unk08 < arraySize) {
            if (arraySize == 1) {
                return GArrayData_GRangeData_GAllocatorLH_GArrayDefaultPolicy_Resize(unk00, 0);
            } else {
                char* base = (char*)unk00->ranges;
                result = crt_memmove((char*)&((Struct_140d98dc0_base_el*)base)[unk08],
                                     (char*)&((Struct_140d98dc0_base_el_b*)((Struct_140d98dc0_base_h*)base)->entries)[unk08],
                                     0x18 * (arraySize - unk08) - 0x18);
                --*(long long*)&*(unsigned long long*)&unk00->rangeCount;
            }
        }
    }
    return result;
}
