// name: hkpWorld::addActionListener  // src: HAVOK_SDK (declared in hkpWorld.h; adds to the array at +0x1A8)
// sub_140b58cc0: push_back of a qword into the growable array at this+0x1a8; grows via sub_140aa3780 when full.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

struct ArrData {
    void** data;
    int size;
    unsigned cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" __int64 sub_140b58cc0(hkpWorld* self, __int64 worldListener) {
    ArrData* unk1A8 = (ArrData*)&self->actionListeners.data;
    if (unk1A8->size == (int)(unk1A8->cap & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, unk1A8, 8);
    __int64 result = (__int64)unk1A8->data;
    unk1A8->data[unk1A8->size] = (void*)worldListener;
    unk1A8->size++;
    return result;
}
