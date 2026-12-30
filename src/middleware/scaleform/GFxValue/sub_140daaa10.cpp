// name: GASPrototype<GASTransformObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared void GASPrototype<GASTransformObject,GASEnvironment>::Finalize_GC(void))
// sub_140daaa10: release +0xc8 and refcounted +0x70 via manager vtable, then tail-call sub_140d125c0
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140daaa10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140daaa10_a1 {
    unsigned char _pad_0[0x68];
    void* unk68;                        // 68
    void* characterHandle;                        // 70  src: GUESS (medium)
    unsigned char _pad_78[0x50];
    void* unkC8;  // C8
};
static_assert(sizeof(Struct_140daaa10_a1) == 0xD0, "Struct_140daaa10_a1 layout");
}
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" long long GASObject_Finalize_GC(char* p);  // 140d125c0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140daaa10(Struct_140daaa10_a1* self) {
    char* unkC8 = (char*)self->unkC8;
    if (unkC8) {
        void* mgr = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, *(void**)unkC8);
        mgr = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, self->unkC8);
    }
    self->unk68 = 0;
    int* unk70 = (int*)self->characterHandle;
    if (unk70) {
        if (--*unk70 <= 0) {
            GFxCharacterHandle_dtor((char*)unk70);
            void* mgr = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, unk70);
        }
    }
    return GASObject_Finalize_GC((char*)self);
}
