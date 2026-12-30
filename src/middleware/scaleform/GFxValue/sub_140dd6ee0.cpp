// name: GArray<GFxFilterDesc>::Append  // src: GUESS (confidence: medium) (makes room and copies a number of 0x9C-byte filter descriptions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd6ee0: append a3 bytes (stride 0x9C element copy) to growable array at a1, growing capacity as needed.
#include "types/Struct_140d7c720.h"

namespace {
// Struct_140dd6ee0_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd6ee0_unk00_el {
    unsigned char unk00[0x9C];  // 00
};
}
extern "C" void GArrayDataBase_Reserve_36d40(Struct_140d7c720* self, void* arr, unsigned long long newcap);  // 140d36d40
extern "C" void GArray_CopyFilterDescs(void* dst, unsigned long long n, void* src);  // 140d31650

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd6ee0(Struct_140d7c720* self /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */) {
    if (count) {
        unsigned long long cap = self->filterCapacity;
        unsigned long long cnt = self->filterCount;
        unsigned long long newCapacity = cnt + count;
        if (newCapacity >= cnt) {
            if (newCapacity >= cap) {
                unsigned long long paddedCapacity = newCapacity + (newCapacity >> 2);
                GArrayDataBase_Reserve_36d40(self, self, paddedCapacity);
            }
        } else if (newCapacity < (cap >> 1)) {
            GArrayDataBase_Reserve_36d40(self, self, newCapacity);
        }
        self->filterCount = (long long)newCapacity;
        GArray_CopyFilterDescs((char*)&((Struct_140dd6ee0_unk00_el*)self->filters)[cnt], count, src);
    }
}
