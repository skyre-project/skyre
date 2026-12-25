// name: GASPrototype<GASTextFieldObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.933, 1 matched callees agree; declared void GASPrototype<GASTextFieldObject,GASEnvironment>::Finalize_GC(void))
// sub_140d912c0: release block-owned refs at +0xB0/+0x68/+0x70 via global vtable +0x60, then tail-call sub_140d125c0.
#include "types/Struct_140d125c0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(Struct_140d125c0* p);

extern "C" long long sub_140d912c0(Struct_140d125c0* block /* src: GUESS (medium) */) {
    if (block->unkB0) {
        void* mgr = GMemory_pGlobalHeap;  // src: GUESS (low) global owner whose vtable slot 0x60 releases refs
        ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, *(void**)block->unkB0);
        mgr = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, block->unkB0);
    }
    int* refCount = (int*)block->unk68;  // src: GUESS (medium) refcount at block+0x68
    if (refCount) {
        if ((*refCount)-- == 1) {
            void* mgr = GMemory_pGlobalHeap;  // src: GUESS (low)
            ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, refCount);
        }
    }
    GMemoryHeap* mgr2 = GMemory_pGlobalHeap;  // src: GUESS (low) same global owner, released at block+0x70
    mgr2->vtbl->Free(mgr2, block->unk70);
    return GASObject_Finalize_GC(block);
}
