// name: GASPrototype<GASTextFormatObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (identical code 1.000, 3 matched callees agree; declared void GASPrototype<GASTextFormatObject,GASEnvironment>::Finalize_GC(void))
// sub_140dc8aa0: conditional vfunc+0x60 dispatch on global at 0x143275ae0 over self+0x108, then sub_140d403b0/sub_140dfeaf0 member calls and tail-call sub_140d125c0.
#include "types/Struct_140d125c0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dc8aa0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc8aa0_target {
    void* buffer;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc8aa0_target) == 0x8, "Struct_140dc8aa0_target layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" void GFxTextParagraphFormat_FreeTabStops(char* self);  // 140dfeaf0
extern "C" long long GASObject_Finalize_GC(Struct_140d125c0* self);

extern "C" long long sub_140dc8aa0(Struct_140d125c0* self) {
    // Offsets 0x108, 0x68 and 0xB0 are not in the BSScaleformMovieLoadTask layout, so self stays char*.
    Struct_140dc8aa0_target* target = (Struct_140dc8aa0_target*)self->unk108;  // src: GUESS (low)
    if (target) {
        // Same global manager vfunc+0x60 is called for the old and the current target.
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, target->buffer);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unk108);
    }
    GFxTextFormat_dtor((char*)&self->unk68);
    GFxTextParagraphFormat_FreeTabStops((char*)&self->unkB0);
    return GASObject_Finalize_GC(self);
}
