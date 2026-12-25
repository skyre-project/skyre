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

extern "C" GVClass_141a36948* sub_140dc4050(GVClass_141a36948* a1, char a2) {
    *(void**)a1 = vtbl_141a36850;
    a1->unk20 = vtbl_141a36898;
    a1->unk68 = vtbl_141a36940;
    GASPrototypeBase_dtor((Rec*)&a1->unk68);
    GASObject_dtor((char*)a1);
    if (a2 & 1) {
        if (!(a2 & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)a1, 0xA8);
    }
    return a1;
}
