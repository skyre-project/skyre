// name: GASPrototype<GASDate,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASDate,GASEnvironment>'s vtable 141a35148 in the GFx 3.3.94 library)
// sub_140dbce40: sets vtables, runs member/base dtors, conditionally frees this (size 0xD8 or via MM vtbl+0x60); returns this.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a35148.h"
#include "global_names.h"  // global names
struct Rec;
extern "C" char DAT_141a35148[];
extern "C" char DAT_141a35190[];
extern "C" char DAT_141a35238[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a35148* sub_140dbce40(GVClass_141a35148* self, char flags) {
    *(void**)self = GASPrototype_GASDate_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASDate_GASEnvironment_vftable_20;
    Rec* r = (Rec*)&self->unk98;
    self->unk98 = GASPrototype_GASDate_GASEnvironment_vftable_98;
    GASPrototypeBase_dtor(r);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* mm = GMemory_pGlobalHeap;
            mm->vtbl->Free(mm, self);
            return self;
        }
        ((void (*)(char*, unsigned))crt_global_delete)((char*)self, 0xd8);
    }
    return self;
}
