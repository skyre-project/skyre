// name: ReleaseEntryTableHandles  // src: GUESS (confidence: low) (walks 0x20-byte entries releasing +0x28 handles, marks keys -2, frees block via global vfunc+0x60)
// sub_140e5b110: walk (n+1) 0x20-byte entries of the block at *a1, release each +0x28 handle and mark +0x10 as -2, then call the global's vfunc+0x60 on the block and clear *a1.
#include "types/Struct_140de6a70.h"
#include "skd_ints.h"
#include "types/Struct_140de8280.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e5b110(Struct_140de8280* blockPtr /* src: GUESS (medium) */) {
    Struct_140de6a70* block = blockPtr->unk00;  // src: GUESS (medium) entry table block; 0 means nothing to release
    long long result = (long long)block;  // src: GUESS (low)
    if (block) {
        s64 offset = 0;  // src: GUESS (medium) byte offset into entry array
        long long count = block->unk08 + 1;  // src: GUESS (medium) entries to visit
        do {
            long long cur = (long long)blockPtr->unk00;  // src: GUESS (medium) re-read each pass, as the original does
            if (*(long long*)(cur + offset + 0x10) != -2) {
                long long handle = *(long long*)(cur + offset + 0x28);  // src: GUESS (medium) per-entry handle
                if (handle)
                    RefCountImpl_Release((void*)handle);
                *(long long*)(cur + offset + 0x10) = -2;  // mark entry as released
            }
            offset += 0x20;
            --count;
        } while (count);
        result = ((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (long long)blockPtr->unk00);
        blockPtr->unk00 = 0;
    }
    return result;  // src: GUESS (low)
}
