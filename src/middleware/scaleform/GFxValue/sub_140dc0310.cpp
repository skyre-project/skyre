// name: GASPrototype<GASMouse, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GASPrototype<GASMouse,GASEnvironment>::Finalize_GC(void))
// sub_140dc0310: frees *(this+0xa0) and its pointee via allocator vfunc +0x60, then tail-calls sub_140d125c0.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dc0310_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc0310_a1 {
    unsigned char _pad_0[0xA0];
    void* bufferBlock;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc0310_a1) == 0xA8, "Struct_140dc0310_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(char* self);  // 140d125c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140dc0310(Struct_140dc0310_a1* finalizedObject /* src: GUESS (high) */) {
    void** bufferBlock = (void**)finalizedObject->bufferBlock;
    if (bufferBlock) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *bufferBlock);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, finalizedObject->bufferBlock);
    }
    return GASObject_Finalize_GC((char*)finalizedObject);
}
