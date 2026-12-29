// name: hkbFootIkDriver::~hkbFootIkDriver  // src: EXE (RTTI hkbFootIkDriver; destructor stores vtbl_1419c0f18)
// hkbFootIkDriver::~hkbFootIkDriver - destroys elements, frees array buffer, resets vptr to hkBaseObject
#include "types/hkbFootIkDriver.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ad2240_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad2240_unk10 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
}

extern "C" char DAT_1419c0f18[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140ad2240(hkbFootIkDriver* a1) {
    int i = 0;
    (*(void**)a1) = hkbFootIkDriver_vftable;
    if (a1->unk18 > 0) {
        long long off = 0;
        do {
            void* v = ((Struct_140ad2240_unk10*)((char*)a1->unk10 + off))->unk20;
            if (v)
                (*(void (**)(void*, int))(*(char**)v))(v, 1);
            ++i;
            off += 0x30;
        } while (i < a1->unk18);
    }
    int v5 = a1->unk1C;
    a1->unk18 = 0;
    if (v5 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->unk10, 0x30u * ((unsigned int)v5 & 0x3fffffffu));
    a1->unk10 = 0;
    a1->unk1C = 0x80000000;
    (*(void**)a1) = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
