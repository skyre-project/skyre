// name: hkRemoteObjectProcess::~hkRemoteObjectProcess  // src: LE_MAP (??1hkRemoteObjectProcess@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkProcess,hkRemoteObjectProcess)
// Clears hkRemoteObjectProcess buffer (free via allocator vtbl+0x20), resets vptrs, returns hkBaseObject vtable.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkRemoteObjectProcess.h"
#include "types/hkProcess.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a98580[];
extern "C" char DAT_141a985a0[];
extern "C" char DAT_141a98538[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141124040(hkRemoteObjectProcess* self) {
    *(void**)self = hkRemoteObjectProcess_vftable;
    (*(void **)&static_cast<hkProcess&>(*(self))) = hkRemoteObjectProcess_vftable_10;
    int listenerCap = self->listeners.capacityAndFlags;
    self->listeners.size = 0;
    if (listenerCap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->listeners.data, 8 * (listenerCap & 0x3fffffff));
    self->listeners.data = 0;
    self->listeners.capacityAndFlags = 0x80000000u;
    (*(void **)&static_cast<hkProcess&>(*(self))) = hkProcess_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
