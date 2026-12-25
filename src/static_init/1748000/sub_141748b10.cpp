// name: ReleaseGlobalRefCountedArray  // src: GUESS (confidence: low) (loops over global array releasing refcounted entries via InterlockedExchangeAdd, then frees holder a)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* DAT_1431df138;
extern "C" unsigned int DAT_1431df148;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Releases the refcounted entries in the global array, then tears down the holder and count globals.
extern "C" void sub_141748b10() {
    void** cursor = (void**)g_QueueParticleUpdate_data;
    if (cursor) {
        unsigned int n = g_ClearFormCaches_BSTArrayBase;
        if (n) {
            unsigned int i = n;
            do {
                NiRefObject* refObject = (NiRefObject*)*cursor;  // src: GUESS (confidence: low) (read off the code: v2 -> NiRefObject)
                if (refObject && _InterlockedExchangeAdd((volatile long*)&refObject->_refCount, -1) == 1)
                    ((NiRefObject*)refObject)->DeleteThis();
                ++cursor;
                --i;
            } while (i);
        }
        BSTArrayHeapAllocator_Deallocate(&g_QueueParticleUpdate_data);
        g_ClearFormCaches_BSTArrayBase = 0;
        BSTArrayBase_dtor_e0ca0(&g_ClearFormCaches_BSTArrayBase);
    }
    BSTArrayHeapAllocator_dtor(&g_QueueParticleUpdate_data);
}
