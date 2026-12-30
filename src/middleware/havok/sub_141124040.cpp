// name: hkRemoteObjectProcess::~hkRemoteObjectProcess  // src: LE_MAP (??1hkRemoteObjectProcess@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkProcess,hkRemoteObjectProcess)
// Clears hkRemoteObjectProcess buffer (free via allocator vtbl+0x20), resets vptrs, returns hkBaseObject vtable.
#include "types/hkRemoteObjectProcess.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141124040_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141124040_self {
    unsigned char _pad_0[0x10];
    void* processVtable;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141124040_self) == 0x18, "Struct_141124040_self layout");
}
extern "C" char DAT_141a98580[];
extern "C" char DAT_141a985a0[];
extern "C" char DAT_141a98538[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141124040(hkRemoteObjectProcess* self) {
    *(void**)self = hkRemoteObjectProcess_vftable;
    ((Struct_141124040_self*)self)->processVtable = hkRemoteObjectProcess_vftable_10;
    int listenerCap = self->listeners.capacityAndFlags;
    self->listeners.size = 0;
    if (listenerCap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->listeners.data, 8 * (listenerCap & 0x3fffffff));
    self->listeners.data = 0;
    self->listeners.capacityAndFlags = 0x80000000u;
    ((Struct_141124040_self*)self)->processVtable = hkProcess_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
