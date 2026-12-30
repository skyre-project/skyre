// name: GArray<GFxLineStyle>::~GArray_140e25150  // src: GUESS (confidence: medium) (destroys the 0x20-byte line styles from the last to the first and frees the block)
// Reverse-iterate 0x20-byte element array calling vtbl[0] on each, then tail-call global's vtbl[0x60].
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e25150_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e25150_self {
    void* entries;                        // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e25150_self) == 0x10, "Struct_140e25150_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e25150(Struct_140e25150_self* lineStyles /* src: GUESS (low) */) {
    Struct_140e25150_self* self = lineStyles;
    long long n = self->count;
    char* i = (char*)self->entries + n * 0x20 - 0x20;
    for (; n; --n) {
        (*(void (**)(void*, int))(*(char**)i))(i, 0);
        i -= 0x20;
    }
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    return ((long long (*)(void*, void*))obj->vtbl->Free)(obj, self->entries);
}
