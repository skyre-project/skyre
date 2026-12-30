// name: GASPrototype<GASStyleSheetObject,GASEnvironment>::Finalize_GC_140e55cc0  // src: SCALEFORM_SDK (slot 1 of GASPrototype<GASStyleSheetObject,GASEnvironment>'s vtable 141a3f640 in the GFx 3.3.94 library)
// sub_140e55cc0: conditional vcall pair on global, then sub_140e34760(this+0x68) and tail-call sub_140d125c0(this)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e55cc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e55cc0_a1 {
    unsigned char _pad_0[0x68];
    unsigned char styleManager[0x58];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* dataBlock;                        // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_140e55cc0_a1) == 0xC8, "Struct_140e55cc0_a1 layout");
}
extern "C" void* GASObject_Finalize_GC(void*);  // 140d125c0
extern "C" void GFxTextStyleManager_dtor(void*);  // 140e34760
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e55cc0(Struct_140e55cc0_a1* objectBase /* src: GUESS (medium) */) {
    void** dataBlock = (void**)objectBase->dataBlock;
    if (dataBlock) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *dataBlock);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, objectBase->dataBlock);
    }
    GFxTextStyleManager_dtor(&objectBase->styleManager);
    return GASObject_Finalize_GC(objectBase);
}
