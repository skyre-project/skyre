// name: GArray<GASArraySortFunctor>::~GArray  // src: GUESS (confidence: medium) (destroys the 0x38-byte comparisons from the last to the first and frees the block)
// sub_140d6b060: iterate 0x38-byte records backwards calling sub_140d6b140, then tail-dispatch vslot 0x60 on the global object.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d6b060_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6b060_a1 {
    long long functors;                    // 00  src: GUESS (medium)
    long long elementCount;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d6b060_a1) == 0x10, "Struct_140d6b060_a1 layout");
}
extern "C" void GASArraySortFunctor_dtor(void* p);  // 140d6b140
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d6b060(Struct_140d6b060_a1* fields /* src: GUESS (low) */) {
    long long elementCount = fields->elementCount;
    char* i = (char*)fields->functors + 0x38 * elementCount - 0x38;
    for (; elementCount; --elementCount) {
        GASArraySortFunctor_dtor(i);
        i -= 0x38;
    }
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    void* base = (void*)fields->functors;
    return ((long long (*)(void*, void*))obj->vtbl->Free)(obj, base);
}
