// name: hkArrayBase<hkpConstraintChainInstance *>::_pushBack  // src: HAVOK_SDK (between matched neighbours of the same object 0.682, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<hkpConstraintChainInstance *>::_pushBack(hkMemoryAllocator &,hkpConstraintChainInstance * const &))
// Append pointer to array at this+0xC8 (grow via sub_140aa3780 when full); returns data base.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/bhkCharProxyController.h"
#include "types/ahkpCharacterProxy.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    void** data;
    int count;
    unsigned cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

}  // namespace
extern "C" void* sub_140b9e410(ahkpCharacterProxy* self, bhkCharProxyController* alloc) {
    ArrData* data = (ArrData*)(&self->listeners.data);
    if (data->count == (int)(data->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, data, 8);
    void* result = data->data;
    data->data[data->count] = alloc;
    data->count++;
    return result;
}
