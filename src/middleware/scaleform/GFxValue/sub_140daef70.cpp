// name: GASPrototype<GASPointObject,GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
// sub_140daef70: if this->a0 set, dispatch vtbl+0x60 on DAT_143275ae0 with *a0 and a0; then tail-call sub_140d125c0(this)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140daef70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140daef70_a1 {
    unsigned char _pad_0[0xA0];
    void* nodeBlock;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140daef70_a1) == 0xA8, "Struct_140daef70_a1 layout");
}

namespace {
// Struct_140daef70_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140daef70_v1 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140daef70_v1) == 0x8, "Struct_140daef70_v1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(void* self);  // 140d125c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140daef70(Struct_140daef70_a1* pointObject /* src: GUESS (medium) */) {
    Struct_140daef70_v1* nodeBlock = (Struct_140daef70_v1*)pointObject->nodeBlock;
    if (nodeBlock) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, nodeBlock->unk00);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, pointObject->nodeBlock);
    }
    return GASObject_Finalize_GC(pointObject);
}
