// name: GASPrototype<GASRectangleObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GASPrototype<GASRectangleObject,GASEnvironment>::Finalize_GC(void))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140da85d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da85d0_p {
    unsigned char _pad_0[0xA0];
    void* sharedBlock;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140da85d0_p) == 0xA8, "Struct_140da85d0_p layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(void* self);  // 140d125c0

// Releases the two sub-objects at this+0xa0 via global vtable slot 0x60, then tail-calls sub_140d125c0.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140da85d0(void* self) {
    Struct_140da85d0_p* p = (Struct_140da85d0_p*)self;
    char* sharedBlock = (char*)p->sharedBlock;
    if (sharedBlock) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *(void**)sharedBlock);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p->sharedBlock);
    }
    return GASObject_Finalize_GC(self);
}
