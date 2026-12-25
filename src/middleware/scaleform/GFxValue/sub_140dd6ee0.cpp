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

extern "C" void sub_140dd6ee0(Struct_140d7c720* self /* src: GUESS (medium) */, char* a2, unsigned long long a3) {
    if (a3) {
        unsigned long long cap = self->unk10;
        unsigned long long cnt = self->unk08;
        unsigned long long v8 = cnt + a3;
        if (v8 >= cnt) {
            if (v8 >= cap) {
                unsigned long long paddedCapacity = v8 + (v8 >> 2);
                GArrayDataBase_Reserve_36d40(self, self, paddedCapacity);
            }
        } else if (v8 < (cap >> 1)) {
            GArrayDataBase_Reserve_36d40(self, self, v8);
        }
        self->unk08 = (long long)v8;
        GArray_CopyFilterDescs((char*)&((Struct_140dd6ee0_unk00_el*)self->unk00)[cnt], a3, a2);
    }
}
