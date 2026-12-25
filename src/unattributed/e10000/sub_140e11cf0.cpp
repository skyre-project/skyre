// name: ?  // src: GUESS (confidence: low) (grow-or-reserve on a buffer with size/capacity fields)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
typedef unsigned long long u64;
extern "C" char DAT_143275ae0[];
// Layout assumed: [0] = data pointer, [1] = size, [2] = capacity.
extern "C" void sub_140e11cf0(u64* container /* src: GUESS (low) */, u64 count /* src: GUESS (low) */, u64 grow /* src: GUESS (low) */) {
    int allocFlags;  // src: GUESS (medium)
    if (count <= container[2]) {
        container[1] = count;
        return;
    }
    void* heap = *(void**)GMemory_pGlobalHeap;  // src: GUESS (medium)
    ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)container[0]);
    container[2] = count + grow;
    if (count + grow) {
        allocFlags = 2;
        heap = *(void**)GMemory_pGlobalHeap;
        container[0] = (*(u64(**)(void*, u64, int*))(*(char**)heap + 0x50))(heap, 4 * (count + grow), &allocFlags);
        container[1] = count;
    } else {
        container[1] = count;
        container[0] = 0;
    }
}
