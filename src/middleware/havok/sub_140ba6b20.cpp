// name: hkpFirstPersonGun::~hkpFirstPersonGun  // src: HAVOK_SDK (called from a matched function 0.925, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpFirstPersonGun::~hkpFirstPersonGun(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpFirstPersonGun.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p, void* a2, unsigned v7, void* a4);  // 140aa77d0
extern "C" char DAT_1419fb218[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

struct Opaque_140ba6b20_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ba6b20_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void** sub_140ba6b20(hkpFirstPersonGun* self, Opaque_140ba6b20_a2* a2, void* unusedArg /* src: GUESS (low) */, Opaque_140ba6b20_a4* a4) {
    int index = 0;
    *(void**)self = hkpFirstPersonGun_vftable;
    if (self->listeners.size > 0) {
        unsigned long long offset = 0;
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)((char*)self->listeners.data + offset));
            ++index;
            offset += 8;
        } while (index < self->listeners.size);
    }
    unsigned capacityAndFlags = self->listeners.capacityAndFlags;
    self->listeners.size = 0;
    if ((int)capacityAndFlags >= 0) {
        unsigned sz = (capacityAndFlags & 0x3fffffffu) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->listeners.data, sz);
    }
    self->listeners.data = 0;
    self->listeners.capacityAndFlags = 0x80000000u;
    hkStringPtr_dtor(&self->name, a2, capacityAndFlags, a4);
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
