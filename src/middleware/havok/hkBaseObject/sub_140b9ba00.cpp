// name: hkpDisplayBindingData::PhysicsSystem::~PhysicsSystem_Base  // src: GUESS (confidence: high) (destructor body: called only by hkpDisplayBindingData::PhysicsSystem::~PhysicsSystem; releases its counted members, frees its arrays and sets the vtable back)
// sub_140b9ba00: hkArray-style clear/free of ref-held elements and buffer; resets vptr to hkBaseObject.
#include "types/hkpDisplayBindingData__PhysicsSystem.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140b9ba00(hkpDisplayBindingData__PhysicsSystem* a1) {
    RefObj* p = (RefObj*)a1->system;
    if (p)
        hkReferencedObject_RemoveReference(p);
    a1->system = 0;
    void** arr = (void**)a1->bindings.data;
    int n = a1->bindings.size - 1;
    for (long long i = n; i >= 0; i--) {
        RefObj* v = (RefObj*)arr[i];
        if (v)
            hkReferencedObject_RemoveReference(v);
        arr[i] = 0;
    }
    int cap = a1->bindings.capacityAndFlags;
    a1->bindings.size = 0;
    if (cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->bindings.data, (unsigned)((cap & 0x3fffffff) << 3));
    }
    a1->bindings.data = 0;
    a1->bindings.capacityAndFlags = 0x80000000;
    *(void**)a1 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
