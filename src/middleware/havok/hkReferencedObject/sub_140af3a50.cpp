// name: hkbStateMachine::StateInfo::~StateInfo  // src: EXE (RTTI hkbStateMachine::StateInfo; destructor stores vtbl_1419e2968)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkbStateMachine::StateInfo dtor (sub_140af3a50): releases members, frees arrays, resets vptr.
#include "types/hkbStateMachine__StateInfo.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* self, void* a2, void* a3, void* a4);  // 140aa77d0
extern "C" char DAT_1419e2968[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

struct Opaque_140af3a50_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140af3a50_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140af3a50_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140af3a50(hkbStateMachine__StateInfo* self, Opaque_140af3a50_a2* a2, Opaque_140af3a50_a3* a3, Opaque_140af3a50_a4* a4) {
    hkbStateMachine__StateInfo* const self_ = self;
    int index = 0;
    *(void**)self = hkbStateMachine_StateInfo_vftable;
    if (self->listeners.size > 0) {
        long long offset = 0;
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)(*(char**)&self_->listeners + offset));
            ++index;
            offset += 8;
        } while (index < self->listeners.size);
    }
    hkStringPtr_dtor(&self->name, a2, a3, a4);
    RefObj* refObj = (RefObj*)self_->generator;
    if (refObj)
        hkReferencedObject_RemoveReference(refObj);
    self_->generator = nullptr;
    RefObj* transRef = (RefObj*)self_->transitions;
    if (transRef)
        hkReferencedObject_RemoveReference(transRef);
    self_->transitions = nullptr;
    RefObj* exitEvents = (RefObj*)self_->exitNotifyEvents;
    if (exitEvents)
        hkReferencedObject_RemoveReference(exitEvents);
    self_->exitNotifyEvents = nullptr;
    RefObj* enterEvents = (RefObj*)self_->enterNotifyEvents;
    if (enterEvents)
        hkReferencedObject_RemoveReference(enterEvents);
    self_->enterNotifyEvents = nullptr;
    int capacityAndFlags = self->listeners.capacityAndFlags;
    self->listeners.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(*(void**)&self_->listeners, (unsigned int)((capacityAndFlags & 0x3fffffff) << 3));
    *(void**)&self_->listeners = 0;
    self->listeners.capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = (*(clib::hkArray*)&self_->cachedBindables).capacityAndFlags;
    (*(clib::hkArray*)&self_->cachedBindables).size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((*(clib::hkArray*)&self_->cachedBindables).data, (unsigned int)((reloadedCapacityAndFlags & 0x3fffffff) << 4));
    (*(clib::hkArray*)&self_->cachedBindables).data = 0;
    (*(clib::hkArray*)&self_->cachedBindables).capacityAndFlags = 0x80000000;
    RefObj* bindingSet = (RefObj*)self_->variableBindingSet;
    if (bindingSet)
        hkReferencedObject_RemoveReference(bindingSet);
    self_->variableBindingSet = 0;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
