// name: hkThreadMemory::clearRow  // src: HAVOK_SDK (called from a matched function 0.722; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkThreadMemory::clearRow(int))
// sub_1410e1540: pop up to 4 nodes at a time from list[a2] into a stack buffer and hand it to vfunc+0x38 of a1->+8.
#include "types/hkThreadMemory.h"

namespace {
// Struct_1410e1540_a1_hh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e1540_a1_hh {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_1410e1540_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e1540_a1_el {
    int unk00;                          // 00
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_1410e1540_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e1540_rbx {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410e1540_rbx) == 0x28, "Struct_1410e1540_rbx layout");
}
extern "C" long long sub_1410e1540(hkThreadMemory* a1, int a2) {
    unsigned int v3 = ((unsigned int*)&a1->row_to_size_lut[0])[(long long)a2];
    long long result = 2LL * a2;
    int edi = ((Struct_1410e1540_a1_el*)((Struct_1410e1540_a1_hh*)a1)->unk20)[result].unk00;
    Struct_1410e1540_rbx* rbx = (Struct_1410e1540_rbx*)(&((unsigned long long*)a1)[result]);
    if (edi > 0) {
        do {
            int r10 = edi;
            if (r10 > 4)
                r10 = 4;
            void* v10[4];
            for (long long j = 0; j < r10; j++) {
                void* v9 = rbx->unk18;
                if (v9) {
                    --rbx->unk20;
                    rbx->unk18 = *(void**)v9;
                }
                v10[j] = v9;
            }
            edi -= r10;
            hkMemoryAllocator* obj = a1->memory;
            result = ((long long (*)(void*, void**, int, unsigned int))(*(hkMemoryAllocator_vtbl**)obj)->blockFreeBatch)(obj, v10, r10, v3);
        } while (edi > 0);
    }
    return result;
}
