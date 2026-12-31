// name: GASPrototype<GASSharedObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASSharedObject,GASEnvironment>'s vtable 141a37858 in the GFx 3.3.94 library)
// sub_140dcce30: ctor/scalar-deleting-dtor shape; sets vtables, dtor chain, optional free by flags bit0/bit2.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GASSharedObject.h"
#include "global_names.h"  // global names
struct Rec;
extern "C" char DAT_141a37858[];
extern "C" char DAT_141a378a0[];
extern "C" char DAT_141a37948[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASSharedObject_dtor(void* p);  // 140dccc40

extern "C" GASSharedObject* sub_140dcce30(GASSharedObject* self, unsigned flags) {
    *(void**)self = GASPrototype_GASSharedObject_GASEnvironment_vftable;
    self->objectInterface = GASPrototype_GASSharedObject_GASEnvironment_vftable_20;
    void** v = (void**)self + 0xF;
    *v = GASPrototype_GASSharedObject_GASEnvironment_vftable_78;
    GASPrototypeBase_dtor((Rec*)v);
    GASSharedObject_dtor(self);
    gfx::FinishDelete(self, flags, 0xb8);
    return self;
}
