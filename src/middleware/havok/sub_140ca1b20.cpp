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
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void** sub_140ca1b20(hkpArrayAction* action /* src: GUESS (low) */, Opaque_140ca1b20_a2* dtorCtx /* src: GUESS (low) */, unsigned long long a3, Opaque_140ca1b20_a4* dtorExtra /* src: GUESS (low) */) {
    hkpArrayAction* self = (hkpArrayAction*)action;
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
    unsigned int oldCap = (unsigned int)self->entities.capacityAndFlags;
    self->entities.size = 0;
    if ((int)oldCap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->entities.data, 8 * oldCap);
    self->entities.data = 0;
    self->entities.capacityAndFlags = 0x80000000u;
    *(void**)self = (void*)hkpArrayAction_vftable;
    hkStringPtr_dtor((char*)&self->name, dtorCtx, oldCap, dtorExtra);
    *(void**)self = (void*)hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
