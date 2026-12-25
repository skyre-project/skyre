// name: ShaderReferenceEffect_ClearRefPairArray  // src: GUESS (confidence: medium) (releases refcounted pairs in a BSTArray, optionally frees storage, zeroes size; called from ClearTar)
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
// sub_1405e2250: release count refcounted pairs at a1->data, optionally call sub_140ce0ed0, zero count
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

namespace {
__forceinline void release_ref(char* o) {
    if (o && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
}

extern "C" void sub_1405e2250(clib::BSTArray<void>* array /* src: GUESS (medium) */, bool freeStorage /* src: GUESS (low) */) {
    char** cursor = (char**)array->data;  // src: GUESS (high)
    if (cursor) {
        unsigned remaining = array->size;  // src: GUESS (high)
        if (remaining) {
            do {
                release_ref(cursor[1]);
                release_ref(cursor[0]);
                cursor += 2;
                --remaining;
            } while (remaining);
        }
        if (freeStorage)
            BSTArrayHeapAllocator_Deallocate(array);
        array->size = 0;
    }
}
