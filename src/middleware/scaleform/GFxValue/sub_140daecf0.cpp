// name: GASPrototype<GASPointObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASPointObject,GASEnvironment>'s vtable 141a328c8 in the GFx 3.3.94 library)
// sub_140daecf0: init vtables of object, run sub-ctors, optional dispose by flags (bit0/bit2).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a328c8.h"
#include "global_names.h"  // global names
struct Rec;
extern "C" char DAT_141a328c8[];
extern "C" char DAT_141a32910[];
extern "C" char DAT_141a329b8[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a328c8* sub_140daecf0(GVClass_141a328c8* self, char flags) {
    *(void**)self = GASPrototype_GASPointObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASPointObject_GASEnvironment_vftable_20;
    self->unk68 = GASPrototype_GASPointObject_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)&self->unk68);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* mm = GMemory_pGlobalHeap;
            mm->vtbl->Free(mm, self);
            return self;
        }
        ((void (*)(char*, unsigned))crt_global_delete)((char*)self, 0xA8);
    }
    return self;
}
