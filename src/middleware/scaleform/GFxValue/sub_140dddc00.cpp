// name: GASPrototype<GASBitmapFilterObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GASPrototype<GASBitmapFilterObject,GASEnvironment>::Finalize_GC(void))
// sub_140dddc00: if this->+0x140 is set, dispatch two vfunc-0x60 calls on the global singleton, then tail-call sub_140d125c0.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dddc00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dddc00_a1 {
    unsigned char _pad_0[0x140];
    void* dataBlock;  // 140  src: GUESS (low)
};
static_assert(sizeof(Struct_140dddc00_a1) == 0x148, "Struct_140dddc00_a1 layout");
}

namespace {
// Struct_140dddc00_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dddc00_v1 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140dddc00_v1) == 0x8, "Struct_140dddc00_v1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(char* p);  // 140d125c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dddc00(Struct_140dddc00_a1* objectBase /* src: GUESS (medium) */) {
    Struct_140dddc00_v1* dataBlock = (Struct_140dddc00_v1*)objectBase->dataBlock;
    if (dataBlock) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, dataBlock->unk00);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, objectBase->dataBlock);
    }
    return GASObject_Finalize_GC((char*)objectBase);
}
