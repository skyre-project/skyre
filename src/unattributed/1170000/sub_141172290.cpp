// name: GMemory::Free  // src: GUESS (confidence: medium) (calls Free of the global Scaleform memory heap at 143275ae0)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Forwards its argument to virtual slot +0x60 of the global object DAT_143275ae0.
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_141172290(long long value /* src: GUESS (low) */) {
    try {
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        return ((long long (*)(void*, long long))obj->vtbl->Free)(obj, value);
    } catch (...) {
        throw;
    }
}
