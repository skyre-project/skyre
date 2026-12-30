// name: GASPrototype<GASBevelFilterObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASBevelFilterObject,GASEnvironment>'s vtable 141a3ab98 in the GFx 3.3.94 library)
// Constructor for a multiply-inherited object with a +0x108 sub-object; optional dtor/free on flags.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3ab98.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Rec;

extern "C" char DAT_141a3ab98[];
extern "C" char DAT_141a3abe0[];
extern "C" char DAT_141a3ac88[];
extern "C" char DAT_141a3aaa8[];
extern "C" char DAT_141a3aaf0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASBitmapFilterObject_dtor(char* a);  // 140ddd750
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140de3300(GVClass_141a3ab98* self, char flags) {
    ((void**)self)[0] = GASPrototype_GASBevelFilterObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASBevelFilterObject_GASEnvironment_vftable_20;
    void** secondaryBase = (void**)self + 0x21;
    secondaryBase[0] = GASPrototype_GASBevelFilterObject_GASEnvironment_vftable_108;
    GASPrototypeBase_dtor((Rec*)secondaryBase);
    ((void**)self)[0] = GASBevelFilterObject_vftable;
    self->unk20 = GASBevelFilterObject_vftable_GASObjectInterface;
    GASBitmapFilterObject_dtor((char*)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, self);
            return (void**)self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x148);
    }
    return (void**)self;
}
