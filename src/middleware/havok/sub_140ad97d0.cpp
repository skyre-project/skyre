// name: hkbWorld::addListener  // src: HAVOK_SDK (declared in hkbWorld.h; adds a pointer to the array at +0x30)
// Append pointer to growable array at this+0x30 (grow via sub_140aa3780 when full); returns data ptr.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <windows.h>
#include "global_names.h"  // global names
#include "types/hkbWorld.h"

namespace {
struct ArrData {
    void** data;
    int count;
    unsigned capFlags;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

}  // namespace
extern "C" __int64 sub_140ad97d0(hkbWorld* self, __int64 listener) {
    ArrData* unk30 = (ArrData*)&self->listeners;
    if (unk30->count == (int)(self->listenerCapacity & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, unk30, 8);
    }
    void** result = unk30->data;
    result[unk30->count] = (void*)listener;
    unk30->count++;
    return (__int64)result;
}
