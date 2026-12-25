// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, copies a 0x18-byte element, AddRefs the payload when flag bit 6 is )
// BSTArray<0x18-byte element>::push_back: grow via allocator functor, copy element, add ref if flagged
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140983990_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140983990_obj;

// Opaque_140983990_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140983990_payload;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct IAllocatorFunctor {
    void* vt;
    void* arr;
    __forceinline IAllocatorFunctor(void* a) {
        vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        arr = a;
    }
    __forceinline ~IAllocatorFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
struct Elem {
    void* p;
    unsigned flags;
    void* q;
};
struct Arr {
    Elem* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, void* tag, void* obj);  // 140cf6830

extern "C" unsigned sub_140983990(Arr* arr /* src: GUESS (medium) */, Elem* src /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium)
    {
        IAllocatorFunctor f(arr);  // src: GUESS (low) allocator functor over the array
        index = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->cap, 0x18);  // src: GUESS (low)
    }
    Elem* dst = &arr->data[index];  // src: GUESS (medium) new slot at returned index
    dst->p = 0;
    dst->flags = src->flags;
    Opaque_140983990_obj* obj = (Opaque_140983990_obj*)src->q;  // src: GUESS (medium) ref-counted object copied from source
    dst->q = obj;
    // flag bit 6 marks an element that also needs an AddRef on its payload
    if ((unsigned char)(src->flags >> 6) & 1) {
        Opaque_140983990_payload* payload = (Opaque_140983990_payload*)src->p;  // src: GUESS (medium)
        dst->p = payload;
        GFxValue_ObjectInterface_ObjectAddRef(payload, dst, obj);
    }
    return index;  // src: GUESS (low)
}
