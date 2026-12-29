// name: hkpHavokSnapshot::ConvertListener::~ConvertListener  // src: HAVOK_SDK (between matched neighbours of the same object 0.976; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpHavokSnapshot::ConvertListener::~ConvertListener(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b97b50: hkpHavokSnapshot::ConvertListener dtor body (array of owned objects freed via allocator)
#include "types/hkpHavokSnapshot__ConvertListener.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419f6948[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140b97b50(hkpHavokSnapshot__ConvertListener* self) {
    int index = 0;
    *(char**)self = hkpHavokSnapshot_ConvertListener_vftable;
    if (self->objects.size > 0) {
        long long offset = 0;
        do {
            char* object = *(char**)(offset + (char*)self->objects.data);
            if (object)
                (*(void (**)(void*, int))(*(char**)object))(object, 1);
            ++index;
            offset += 8;
        } while (index < self->objects.size);
    }
    int capacityAndFlags = self->objects.capacityAndFlags;
    self->objects.size = 0;
    if (capacityAndFlags >= 0) {
        unsigned n = (unsigned)capacityAndFlags & 0x3fffffffu;
        n <<= 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->objects.data, n);
    }
    self->objects.data = 0;
    self->objects.capacityAndFlags = 0x80000000;
    *(char**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
