// name: GFxResourceBinding::Destroy  // src: SCALEFORM_SDK (called from a matched function 0.935, 1 matched callees agree; declared void GFxResourceBinding::Destroy(void))
#include "types/GFxResourceBinding.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" GMemoryHeap* DAT_143275ae0;
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140e15360(GFxResourceBinding* binding /* src: GUESS (low) */) {
    long long result = (long long)binding->pResources;
    if (result) {
        unsigned n = binding->ResourceCount;
        long long* cursor = (long long*)binding->pResources;
        long long cnt = n;
        if (n) {
            do {
                if (*cursor) GFxResource_Release_07fb0((void**)*cursor);
                cursor += 2;
                --cnt;
            } while (cnt);
        }
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        result = ((long long (*)(void*, void*))obj->vtbl->Free)(obj, binding->pResources);
        binding->pResources = 0;
    }
    return result;
}
