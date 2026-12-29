// name: GASSelectionProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASSelectionProto's vtable 141a36948 in the GFx 3.3.94 library)
// sub_140dc4050: init object vtables, run base inits, conditional virtual dispatch / sized call on flags.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a36948.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Rec;

extern "C" char vtbl_141a36850[];
extern "C" char vtbl_141a36898[];
extern "C" char vtbl_141a36940[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a36948* sub_140dc4050(GVClass_141a36948* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = vtbl_141a36850;
    self->unk20 = vtbl_141a36898;
    self->unk68 = vtbl_141a36940;
    GASPrototypeBase_dtor((Rec*)&self->unk68);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0xA8);
    }
    return self;
}
