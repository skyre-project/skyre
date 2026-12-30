// name: GASPrototype<GASTextSnapshotObject,GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (slot 1 of GASPrototype<GASTextSnapshotObject,GASEnvironment>'s vtable in the GFx 3.3.94 library)
// sub_140dd01b0: if p->[0xc8] is set, dispatch vfunc+0x60 on global object twice, then tear down p+0x68 and tail-call sub_140d125c0(p).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dd01b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd01b0_p {
    unsigned char _pad_0[0x68];
    unsigned char charRefs[0x60];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* bufferBlock;                        // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd01b0_p) == 0xD0, "Struct_140dd01b0_p layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GArray_GFxStaticTextSnapshotData_CharRef_dtor(void*);  // 140dcfdc0
extern "C" long long GASObject_Finalize_GC(void*);  // 140d125c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dd01b0(Struct_140dd01b0_p* p) {
    char* bufferBlock = p->bufferBlock;
    if (bufferBlock) {
        GMemoryHeap* o = GMemory_pGlobalHeap;
        o->vtbl->Free(o, *(void**)bufferBlock);
        o = GMemory_pGlobalHeap;
        o->vtbl->Free(o, p->bufferBlock);
    }
    GArray_GFxStaticTextSnapshotData_CharRef_dtor(&p->charRefs);
    return GASObject_Finalize_GC(p);
}
