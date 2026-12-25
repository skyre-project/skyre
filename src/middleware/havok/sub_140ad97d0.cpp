// name: hkbWorld::addListener  // src: HAVOK_SDK (declared in hkbWorld.h; adds a pointer to the array at +0x30)
// Append pointer to growable array at this+0x30 (grow via sub_140aa3780 when full); returns data ptr.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad97d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad97d0_a1 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0xC];           // 30  src: SHAPE (embedded object: address only)
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_140ad97d0_a1) == 0x40, "Struct_140ad97d0_a1 layout");
}

namespace {
struct ArrData {
    void** data;
    int count;
    unsigned capFlags;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

}  // namespace
extern "C" __int64 sub_140ad97d0(Struct_140ad97d0_a1* self, __int64 listener) {
    ArrData* unk30 = (ArrData*)&self->unk30;
    if (unk30->count == (int)(self->unk3C & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, unk30, 8);
    }
    void** result = unk30->data;
    result[unk30->count] = (void*)listener;
    unk30->count++;
    return (__int64)result;
}
