// name: hkpAabbPhantom::deallocateInternalArrays  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xe of hkpPhantom; Havok's name for it; CommonLib: DeallocateInternalArrays)
// sub_140b4efd0: if flag at +0x118 is clear, release buffer at +0x110 (size from +0x11c) via global vtable, reset fields, then tail-call sub_140b6ff90.
#include "types/hkpPhantom.h"
#include "types/hkpAabbPhantom.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" long long hkpPhantom_deallocateInternalArrays(hkpPhantom* p);  // 140b6ff90
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b4efd0(hkpAabbPhantom* phantom /* src: GUESS (high) */) {
    if ((unsigned int)phantom->overlappingCollidables.size == 0) {
        int capFlags = phantom->overlappingCollidables.capacityAndFlags;
        phantom->overlappingCollidables.size = 0;
        if (capFlags >= 0)
            ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, phantom->overlappingCollidables.data, (unsigned int)(8 * (capFlags & 0x3fffffff)));
        phantom->overlappingCollidables.data = 0;
        phantom->overlappingCollidables.capacityAndFlags = 0x80000000u;
    }
    return hkpPhantom_deallocateInternalArrays((hkpPhantom*)phantom);
}
