// name: GArray<GFxLineStyle>::~GArray_140e250e0  // src: GUESS (confidence: medium) (destroys the 0x20-byte line styles from the last to the first and frees the block)
// Destroys a 0x20-stride array of polymorphic objects in reverse (vtbl[0] with 0), then tail-calls vtbl[0x60] on DAT_143275ae0.
#include "types/Struct_140e279d0.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e250e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e250e0_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140e250e0_a1) == 0x10, "Struct_140e250e0_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140e250e0(Struct_140e279d0* self /* src: GUESS (medium) */) {
    __int64 n = self->lineStyleCount;
    char* p = (char*)self->lineStyles + n * 0x20 - 0x20;
    for (; n; --n) {
        void* e = p;
        (*(void (**)(void*, unsigned))(*(char**)e))(e, 0);
        p -= 0x20;
    }
    GMemoryHeap* g = GMemory_pGlobalHeap;
    return ((__int64 (*)(GMemoryHeap*, void*))g->vtbl->Free)(g, self->lineStyles);
}
