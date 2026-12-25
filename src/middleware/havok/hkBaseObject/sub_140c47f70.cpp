// name: hkxSkinBinding::~hkxSkinBinding_Base  // src: GUESS (confidence: high) (destructor body: called only by hkxSkinBinding::~hkxSkinBinding; releases its counted members, frees its arrays, destroys its strings and ends in the base class's part)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkxSkinBinding.h"
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void** sub_140c47f70(hkxSkinBinding* self) {
    unsigned int capacityAndFlags = self->bindPose.capacityAndFlags;
    self->bindPose.size = 0;
    if ((int)capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->bindPose.data, (capacityAndFlags & 0x3fffffff) << 6);
    self->bindPose.data = 0;
    self->bindPose.capacityAndFlags = 0x80000000;
    int remaining = self->nodeNames.size - 1;
    if (remaining >= 0) {
        char* cursor = (char*)&((unsigned long long*)self->nodeNames.data)[(long long)remaining];
        do {
            hkStringPtr_dtor(cursor);
            cursor -= 8;
            --remaining;
        } while (remaining >= 0);
    }
    int reloadedCapacityAndFlags = self->nodeNames.capacityAndFlags;
    self->nodeNames.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->nodeNames.data, (unsigned int)(8 * reloadedCapacityAndFlags));
    self->nodeNames.data = 0;
    self->nodeNames.capacityAndFlags = 0x80000000;
    RefObj* mesh = (RefObj*)self->mesh;
    if (mesh)
        hkReferencedObject_RemoveReference(mesh);
    self->mesh = 0;
    *(void***)self = (void**)hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
