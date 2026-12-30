// name: GArray<GASValue,2,GArrayDefaultPolicy>::~GArray<GASValue,2,GArrayDefaultPolicy>  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.811))
// sub_140d3f180: destroy elements of a 0x20-stride array in reverse, then tail-call vfunc+0x60 on the global.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d3f180_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3f180_self {
    void* entries;                        // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3f180_self) == 0x10, "Struct_140d3f180_self layout");
}
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* DAT_143275ae0;

extern "C" __int64 sub_140d3f180(Struct_140d3f180_self* self) {
    __int64 n = self->count;
    char* p = (char*)self->entries + n * 0x20 - 0x20;
    for (; n; --n) {
        GASValue_dtor(p);
        p -= 0x20;
    }
    char* obj = GMemory_pGlobalHeap;
    return ((__int64 (*)(GMemoryHeap*, void*))((GMemoryHeap*)obj)->vtbl->Free)((GMemoryHeap*)obj, self->entries);
}
