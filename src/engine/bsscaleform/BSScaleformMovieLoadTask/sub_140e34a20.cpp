// name: ReleaseTaggedRefCountedPtr  // src: GUESS (confidence: low) (masks low-bit tags, atomic decrements refcount at +8, calls manager vfn +0x60 on last release)
#include "types/Struct_140e34a20.h"
#include <intrin.h>
// sub_140e34a20: release a tagged refcounted pointer at a1[2]; on last ref call manager vfn +0x60; clear a1 to -2.
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned long long sub_140e34a20(Struct_140e34a20* taggedRef /* src: GUESS (medium) */) {
    // Low 2 bits of the stored pointer are tag bits; the refcount sits at object+8.
    unsigned int prevRefCount = _InterlockedExchangeAdd(  // src: GUESS (low)
        (volatile long*)((taggedRef->styleName & 0xFFFFFFFFFFFFFFFCULL) + 8), -1);  // src: GUESS (medium)
    if (prevRefCount == 1) {
        GMemoryHeap* manager = GMemory_pGlobalHeap;  // src: GUESS (medium)
        unsigned long long result =  // src: GUESS (medium)
            ((unsigned long long (*)(void*, void*))manager->vtbl->Free)(manager, (void*)(taggedRef->styleName & 0xFFFFFFFFFFFFFFFCULL));
        taggedRef->nextInChain = 0xFFFFFFFFFFFFFFFEULL;
        return result;
    }
    taggedRef->nextInChain = 0xFFFFFFFFFFFFFFFEULL;
    return prevRefCount;  // src: GUESS (low)
}
