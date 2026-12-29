// name: GASArrayObject::MakeDeepCopy  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.747, 1 matched callees agree; declared void GASArrayObject::MakeDeepCopy(GMemoryHeap *))
#include "types/GMemoryHeap.h"
#include <stddef.h>

namespace {
// Struct_140d6ca20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6ca20_a1 {
    unsigned char _pad_0[0x70];
    void* unk70;                        // 70
    unsigned long long unk78;           // 78
};
static_assert(sizeof(Struct_140d6ca20_a1) == 0x80, "Struct_140d6ca20_a1 layout");
}

extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700

extern "C" void sub_140d6ca20(Struct_140d6ca20_a1* a1, GMemoryHeap* a2) {
    size_t n = a1->unk78;
    for (size_t i = 0; i < n; ++i) {
        if (((void**)a1->unk70)[i]) {
            void* v = a2->vtbl->Alloc_A(a2, 0x20, 0);
            if (v)
                v = GASValue_ctor_0b700((char*)v, (char*)((void**)a1->unk70)[i]);
            else
                v = 0;
            ((void**)a1->unk70)[i] = v;
        }
    }
}
