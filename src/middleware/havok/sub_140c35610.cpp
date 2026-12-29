// name: hkpPoweredChainData::~hkpPoweredChainData  // src: EXE (RTTI hkpPoweredChainData; destructor stores vtbl_141a11e48)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpPoweredChainData::~hkpPoweredChainData (sub_140c35610): release entries, free array, reset to hkBaseObject vtable.
#include "types/hkpPoweredChainData.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_141a11e48[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140c35610(hkpPoweredChainData* self) {
    int index = 0;
    *(void**)self = hkpPoweredChainData_vftable;
    if (self->infos.size > 0) {
        long long infoOffset = 0x40;
        do {
            long long position = infoOffset;
            long long remaining = 3;
            do {
                void* constraintData = *(void**)((char*)self->infos.data + position);
                if (constraintData)
                    hkReferencedObject_RemoveReference((RefObj*)constraintData);
                position += 8;
                --remaining;
            } while (remaining);
            ++index;
            infoOffset += 0x60;
        } while (index < self->infos.size);
    }
    unsigned int capacityAndFlags = self->infos.capacityAndFlags;
    self->infos.size = 0;
    if ((int)capacityAndFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->infos.data, 0x60u * (capacityAndFlags & 0x3FFFFFFFu));
    self->infos.data = 0;
    self->infos.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
