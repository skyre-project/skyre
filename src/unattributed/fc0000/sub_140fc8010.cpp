// name: BSTArray<NiPointer<QueuedFile>,BSTSmallArrayHeapAllocator<40> >::~BSTArray<NiPointer<QueuedFile>,BSTSmallArrayHeapAllocator<40> >  // src: FO4_PDB (??1?$BSTArray@V?$NiPointer@VQueuedFile@@@@V?$BSTSmallArrayHeapAllocator@$0CI@@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 16.0, 16.0 above the next one)
#include "types/TESModelDB__TESQueuedHandles.h"
#include <intrin.h>

namespace {
// Struct_140fc8010_self: the part of an object this function uses; src: SHAPE (a view, passed to methods of BSTSmallArrayHeapAllocatorCore, field names from there)
struct Struct_140fc8010_self {
    unsigned char _pad_0[0x8];
    char* buffer;  // 08
};
static_assert(sizeof(Struct_140fc8010_self) == 0x10, "Struct_140fc8010_self layout");
}
// Releases refcounted entries in the array at a1+8 (count at a1+0x30), then tail-calls sub_140ce0ca0.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" void sub_140fc8010(Struct_140fc8010_self* self /* src: GUESS (medium) */) {
    int flags = ((int*)self)[0];  // src: GUESS (low)
    char** entries = &self->buffer;  // src: GUESS (medium)
    char* entriesBase = (char*)&self->buffer;  // src: GUESS (medium)
    if (flags >= 0)
        entriesBase = *(char**)entries;
    int* count = (int*)self + 0xC;  // src: GUESS (medium)
    if (entriesBase) {
        if (flags >= 0)
            entries = (char**)*entries;
        if (*count) {
            unsigned long long remaining = (unsigned)*count;  // src: GUESS (medium)
            do {
                TESModelDB__TESQueuedHandles* entry = (TESModelDB__TESQueuedHandles*)*entries;  // src: GUESS (medium) [retyped entry -> TESModelDB__TESQueuedHandles: GUESS (confidence: medium), read off the code]
                // Drop one reference; the last owner releases through vtable slot 0.
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) == 1)
                    ((void (*)(char*, int))(*(TESModelDB__TESQueuedHandles_vtbl**)entry)->__vecDelDtor)((char*)entry, 1);
                entries += 1;
                --remaining;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(self);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
}
