// name: Release_RefCounted  // src: GUESS (confidence: medium) (refcount decrement, dtor call, sized free of 0x38 bytes)
#include <intrin.h>
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Release a refcounted object held in *slot: if last ref, run its dtor and sized free (0x38 bytes).
extern "C" void sub_1403404c0(volatile long** slot /* src: GUESS (high) */) {
    volatile long* obj = *slot;  // src: GUESS (medium)
    if (obj) {
        if (_InterlockedExchangeAdd(obj, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)obj);
            operator_delete_sized((char*)obj, 0x38);
        }
    }
}
