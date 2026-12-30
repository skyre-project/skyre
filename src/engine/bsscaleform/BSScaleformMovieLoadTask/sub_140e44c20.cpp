// name: AllocateBlockArray  // src: GUESS (confidence: low) (rounds count up to multiple of 4, allocs/resizes/frees a 64-byte-stride block via vtable calls, stor)
// Allocate/free a block-array of ceil4(n)*64 bytes into blockArray[0], record count in blockArray[2]; n==0 frees.
#include "types/Struct_140e44c20.h"
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140e38050_el: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e38050_el;
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e44c20(Struct_140e44c20* blockArray /* src: GUESS (medium) */, void* allocator /* src: GUESS (medium) */, u64 count /* src: GUESS (medium) */) {
    Opaque_140e38050_el* oldBlock = (Opaque_140e38050_el*)blockArray->imageTags;  // src: GUESS (high) read from blockArray[0] before any change
    if (count) {
        unsigned long long alignedCount = (count + 3) & ~3ULL;  // src: GUESS (high) rounds up to a multiple of 4
        if (oldBlock) {
            // Resize the existing block through the global allocator (vtbl slot 0x58).
            void* newBlock = ((void* (*)(void*, void*, unsigned long long))GMemory_pGlobalHeap->vtbl->Realloc)(GMemory_pGlobalHeap, oldBlock, alignedCount << 6);  // src: GUESS (low)
            blockArray->imageTags = newBlock;
            blockArray->imageTagCapacity = (void*)alignedCount;
            return;
        }
        int allocHint = 2;  // src: GUESS (low) allocation hint passed by pointer
        // Fresh allocation through the caller-supplied allocator (vtbl slot 0x50).
        void* newBlock = ((void* (*)(void*, unsigned long long, int*))(*(const GMemoryHeap_vtbl**)allocator)->Alloc_A)(allocator, alignedCount << 6, &allocHint);  // src: GUESS (low)
        blockArray->imageTags = newBlock;
        blockArray->imageTagCapacity = (void*)alignedCount;
    } else {
        if (oldBlock) {
            // count==0: release the block through the global allocator (vtbl slot 0x60).
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, oldBlock);
            blockArray->imageTags = 0;
            blockArray->imageTagCapacity = 0;
            return;
        }
        blockArray->imageTagCapacity = 0;
    }
}
