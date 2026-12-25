// BSScript__BSTArray_RefCounted: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__BSTArray_RefCounted.h
#include "types/BSScript__BSTArray_RefCounted.h"
#include "types/_nested.h"
#include <intrin.h>
struct BSScript__ObjectTypeInfo;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);

// sub_1414c6c90  name: BSScript::BSTArray_RefCounted::~BSTArray_RefCounted  // src: GUESS (confidence: medium) (releases each refcounted element, frees the array buffer, then frees self)
void BSScript__BSTArray_RefCounted::Destruct_1414c6c90() {
    SKD_FN(1414c6c90);
    clib::BSTArray<void>* self /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    volatile long** elements = *(volatile long***)&self->data;  // src: GUESS (high)
    unsigned* count = &self->size;  // src: GUESS (high)
    if (self->data) {
        if (*count) {
            unsigned n = *count;  // src: GUESS (low)
            do {
                // drop one reference; the last owner frees the object
                volatile long* obj = *elements;  // src: GUESS (medium)
                if (obj && _InterlockedExchangeAdd(obj, -1) == 1) {
                    BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)obj);
                    operator_delete_sized((void*)obj, 0x38);
                }
                ++elements;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate(self);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    BSTArrayHeapAllocator_dtor(self);
}
