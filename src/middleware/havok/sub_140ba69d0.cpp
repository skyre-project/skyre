// name: hkpSerializedDisplayRbTransforms::~hkpSerializedDisplayRbTransforms  // src: LE_MAP (??1hkpSerializedDisplayRbTransforms@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpSerializedDisplayRbTransforms)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpSerializedDisplayRbTransforms cleanup: destroy elements, free array via allocator vslot 4, reset vptr to hkBaseObject.
#include "types/hkMemoryAllocator.h"
#include "types/hkpSerializedDisplayRbTransforms.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419faa18[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140ba69d0(hkpSerializedDisplayRbTransforms* serializedDisplayRbTransforms) {
    long long size = serializedDisplayRbTransforms->transforms.size;
    *(char**)serializedDisplayRbTransforms = hkpSerializedDisplayRbTransforms_vftable;
    if (size > 0) {
        long long offset = 0;
        do {
            hkReferencedObject_RemoveReference((RefObj*)*(char**)((char*)serializedDisplayRbTransforms->transforms.data + offset));
            offset += 0x50;
            --size;
        } while (size);
    }
    int capacityAndFlags = serializedDisplayRbTransforms->transforms.capacityAndFlags;
    serializedDisplayRbTransforms->transforms.size = 0;
    if (capacityAndFlags >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, serializedDisplayRbTransforms->transforms.data, 0x50u * (unsigned)(capacityAndFlags & 0x3FFFFFFF));
    }
    serializedDisplayRbTransforms->transforms.data = 0;
    serializedDisplayRbTransforms->transforms.capacityAndFlags = 0x80000000u;
    *(char**)serializedDisplayRbTransforms = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
