// name: _NiRealloc  // src: FO4_PDB (order: between 140eac790 and 140eac940; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 156, here 231)
#include "skd_ints.h"
#include "global_names.h"  // global names
// Dispatches a call through the vtable of the object at *DAT_143281328 based on (memoryBlock != 0, size != 0).
extern "C" void* DAT_143281328;
extern "C" __int64 sub_140eac850(__int64 memoryBlock /* src: GUESS (low) */, s64 size /* src: GUESS (low) */) {
    __int64 mode;  // src: GUESS (low)
    __int64 value;  // src: GUESS (low)
    if (size) {
        if (memoryBlock) {
            char* obj = *(char**)NiMemManager_ms_pkMemManager;
            value = size;
            mode = 4;
            return (*(__int64 (**)(void*, __int64, __int64*, __int64*, int, char, __int64, __int64, unsigned int, __int64))(*(char**)obj + 0x18))(
                obj, memoryBlock, &value, &mode, 6, 0, -1LL, 0, 0xFFFFFFFFu, 0);
        }
    } else if (memoryBlock) {
        char* obj = *(char**)NiMemManager_ms_pkMemManager;
        (*(void (**)(void*, __int64, int))(*(char**)obj + 0x10))(obj, memoryBlock, 9);
        return 0;
    }
    mode = 4;
    value = size ? size : 1;
    char* obj = *(char**)NiMemManager_ms_pkMemManager;
    return (*(__int64 (**)(void*, __int64*, __int64*, int, char, __int64, unsigned int, __int64))(*(char**)obj + 0x8))(
        obj, &value, &mode, 5, 0, 0, 0xFFFFFFFFu, 0);
}
