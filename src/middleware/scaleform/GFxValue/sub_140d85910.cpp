// name: GASPrototype<GASMovieClipLoader, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared void GASPrototype<GASMovieClipLoader,GASEnvironment>::Finalize_GC(void))
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d85910_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d85910_self {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x40];          // 68  src: SHAPE (embedded object: address only)
    void* unkA8;                        // A8
};
static_assert(sizeof(Struct_140d85910_self) == 0xB0, "Struct_140d85910_self layout");
}
extern "C" void* GASObject_Finalize_GC(void*);  // 140d125c0
extern "C" void GHashSetBase_dtor_854c0(void*);  // 140d854c0
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* sub_140d85910(Struct_140d85910_self* self) {
    void** unkA8 = (void**)self->unkA8;
    if (unkA8) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *unkA8);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unkA8);
    }
    GHashSetBase_dtor_854c0(&self->unk68);
    return GASObject_Finalize_GC(self);
}
