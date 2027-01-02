// name: AcquireRefIfValid  // src: GUESS (confidence: low) (fetches obj via a1 vtable slot, validates via obj vtable+8, interlocked-increments refcount at +8, r)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "polymorphic_object.h"
#include "engine_views.h"
#include <intrin.h>
// sub_140123d30: acquire-ref of object from a1->vt[+0x10]() if vt[+8](obj,a2,1), then release-tail.
#include <windows.h>

extern "C" volatile long* sub_140123d30(void* source /* src: GUESS (medium) */, void* typeKey /* src: GUESS (medium) */) {
    void* obj = (*(void* (**)(void*))(*(char**)source + 0x10))(source);
    volatile CountedObject* curObj = (CountedObject*)obj;
    volatile long* savedObj = (volatile long*)obj;
    volatile long* unk08;
    volatile long* result;
    if (obj && (*(unsigned char (**)(void*, void*, int))(*(char**)obj + 8))(obj, typeKey, 1)) {
        unk08 = (volatile long*)&curObj->refCount;
        _InterlockedExchangeAdd(unk08, 1);
        curObj = (CountedObject*)savedObj;
        result = savedObj;
    } else {
        result = 0;
        unk08 = (volatile long*)&curObj->refCount;
    }
    if (curObj && _InterlockedExchangeAdd(unk08, -1) == 1)
        ((PolymorphicObject*)savedObj)->DeletingDtor(1);
    return result;
}
