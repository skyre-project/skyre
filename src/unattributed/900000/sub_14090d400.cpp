// name: CreateTaggedObject  // src: GUESS (confidence: low) (sets a TLS tag 0x46 via scope guard, allocates 0x50-byte object through a factory vtable, then runs )
#include "mem_context.h"
#include "mem_context.h"
#include "types/Console.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" unsigned DAT_14369a278;
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_14090d400() {
    AutoMemContext tagScope(MC_UI_SYSTEM);  // src: GUESS (medium) (temporarily sets tag 0x46, restored on exit)
    Console* obj = (Console*)((void* (*)(void*, unsigned, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(GMemory_pGlobalHeap, 0x50, 0);  // src: GUESS (low) (factory call through vtable slot 0x50)
    if (obj)
        obj = obj->Construct();  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}
