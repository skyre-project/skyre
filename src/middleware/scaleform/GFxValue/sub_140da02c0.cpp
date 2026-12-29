// name: GASColorProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASColorProto's vtable 141a30a48 in the GFx 3.3.94 library)
// sub_140da02c0: object teardown with vtable resets, member release, and optional free (flags bit0/bit2).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a30a48.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Rec;
extern "C" char DAT_141a30950[];
extern "C" char DAT_141a30998[];
extern "C" char DAT_141a30a40[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" void GASObject_dtor(char* self);  // 140d116d0

extern "C" GVClass_141a30a48* sub_140da02c0(GVClass_141a30a48* self, char flags) {
    *(char**)self = GASPrototype_GASColorObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASColorObject_GASEnvironment_vftable_20;
    self->unk70 = GASPrototype_GASColorObject_GASEnvironment_vftable_70;
    GASPrototypeBase_dtor((Rec*)&self->unk70);
    unsigned* rc = (unsigned int*)self->unk68;
    if (rc) {
        if ((*rc)-- == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, rc);
    }
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, unsigned))crt_global_delete)((char*)self, 0xB0);
    }
    return self;
}
