// name: hkpArrayAction::~hkpArrayAction  // src: HAVOK_SDK (between matched neighbours of the same object 0.929, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared hkpArrayAction::~hkpArrayAction(void))
// sub_140ca1b20: hkpArrayAction dtor - release held actions, free array, chain to base dtors.
#include "types/hkMemoryAllocator.h"
#include "types/hkpArrayAction.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p, void* a2, unsigned long long a3, void* a4);  // 140aa77d0
extern "C" char DAT_141a1b258[];
extern "C" char DAT_141a1b258[];  // hkpArrayAction vtable (was a truncated invented DAT_141ebee8 -> zero stub)
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

struct Opaque_140ca1b20_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ca1b20_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void** sub_140ca1b20(hkpArrayAction* a1, Opaque_140ca1b20_a2* a2, unsigned long long a3, Opaque_140ca1b20_a4* a4) {
    hkpArrayAction* self = (hkpArrayAction*)a1;
    int i = 0;
    *(void**)self = (void*)hkpArrayAction_vftable;
    if (self->entities.size > 0) {
        long long off = 0;
        do {
            hkReferencedObject_RemoveReference(*(void**)((char*)self->entities.data + off));
            ++i;
            off += 8;
        } while (i < self->entities.size);
    }
    unsigned int v7 = (unsigned int)self->entities.capacityAndFlags;
    self->entities.size = 0;
    if ((int)v7 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->entities.data, 8 * v7);
    self->entities.data = 0;
    self->entities.capacityAndFlags = 0x80000000u;
    *(void**)self = (void*)hkpArrayAction_vftable;
    hkStringPtr_dtor((char*)&self->name, a2, v7, a4);
    *(void**)self = (void*)hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
