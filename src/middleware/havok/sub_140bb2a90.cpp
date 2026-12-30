// name: BSIStateManagerModifier::~BSIStateManagerModifier  // src: LE_MAP (??1BSIStateManagerModifier@@UAE@XZ, matched by the vtables it references: BSIStateManagerModifier,hkBaseObject)
// Destructor-like: resets vtables, frees the 0x10-stride buffer via allocator vtable+0x20, clears fields, runs member dtor sub_140aa77d0, then tail-calls base dtor sub_140ad1a70.
#include "types/BSIStateManagerModifier.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct Obj;
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" char DAT_141a03168[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140bb2a90(Obj* self) {
    BSIStateManagerModifier* p = (BSIStateManagerModifier*)self;
    *(void**)p = BSIStateManagerModifier_vftable;
    *(void**)&p->stateManagerStateListener = hkBaseObject_vftable;
    int capacityAndFlags = p->stateDataCapacityAndFlags;
    p->stateDataSize = 0;
    if (capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((void*)p->stateDataData, ((unsigned)capacityAndFlags & 0x3fffffffu) << 4);
    }
    *(void**)&p->stateDataData = 0;
    p->stateDataCapacityAndFlags = 0x80000000u;
    hkStringPtr_dtor(&p->name._data);
    return hkbNode_dtor_d1a70(self);
}
