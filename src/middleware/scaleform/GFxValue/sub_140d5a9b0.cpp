// name: GASEnvironment::~GASEnvironment_Base  // src: GUESS (confidence: high) (destructor body: called only by GASEnvironment::~GASEnvironment and sets the vtable back)
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d5a9b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASEnvironment at the same offsets
struct Struct_140d5a9b0_a1 {
    void* __vftable;                        // 00
    void* count;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5a9b0_a1) == 0x10, "Struct_140d5a9b0_a1 layout");
}

extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d5a9b0(Struct_140d5a9b0_a1* self) {
    unsigned long long unk08 = (unsigned long long)self->count;
    char* i = (char*)self->__vftable + (unk08 << 5) - 0x20;
    for (; unk08; --unk08) {
        GASValue_dtor(i);
        i -= 0x20;
    }
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    return ((long long (*)(void*, void*))obj->vtbl->Free)(obj, self->__vftable);
}
