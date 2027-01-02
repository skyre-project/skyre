// name: MemoryManager::InitAllocationContext  // src: GUESS (confidence: low) (refcount acquire/release around a call, then sets state and assigns a global incrementing ID)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "engine_views.h"
#include <intrin.h>
// Ref-counted acquire of *a2, call sub_1415d5110 into a1 slots, then release *a2 (last ref -> vtbl[0]).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" long long sub_1415d5110(const char* name, long long* ownerSlot, float a3, float a4);
extern "C" long long DAT_14369acd0;

extern "C" void sub_140127de0(MemoryManager* self, void** payload /* src: GUESS (low) */, int scaleX /* src: GUESS (low) */, int scaleY /* src: GUESS (low) */) {
    if (*payload) {
        _InterlockedExchangeAdd((long*)((char*)*payload + 8), 1);
        void* local = *payload;
        long long r = sub_1415d5110(*(const char**)self, (long long*)&local, (float)scaleX, (float)scaleY);
        *(long long*)&self->allowOtherContextAllocs = r;
        if (r) {
            *(int*)&self->heapsByContext = 2;
            long long v = g_InitStaticBuffer200_ptr;
            self->heapsByContext[1] = (IMemoryHeap *)v;
            g_InitStaticBuffer200_ptr = v + 1;
        }
    }
    CountedObject* object = (CountedObject*)*payload;
    if (object && _InterlockedExchangeAdd((long*)&object->refCount, -1) == 1) {
        if (object)
            ((PolymorphicObject*)object)->DeletingDtor(1);
    }
}
