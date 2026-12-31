// name: GASAsBroadcasterProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASAsBroadcasterProto's vtable 141a348a8 in the GFx 3.3.94 library)
// sub_140db8cf0: scalar deleting dtor for a 0xA8-byte object (vtables at +0, +0x20, +0x68; flags bit0 gates, bit2 selects free vs. global-vtbl dispatch)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a348a8.h"
#include "global_names.h"  // global names

struct Rec;

extern "C" char DAT_141a347b0[];
extern "C" char DAT_141a347f8[];
extern "C" char DAT_141a348a0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840

extern "C" GVClass_141a348a8* sub_140db8cf0(GVClass_141a348a8* self, unsigned flags) {
    *(void**)self = GASPrototype_GASAsBroadcaster_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASAsBroadcaster_GASEnvironment_vftable_20;
    self->unk68 = GASPrototype_GASAsBroadcaster_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)&self->unk68);
    GASObject_dtor((char*)self);
    gfx::FinishDelete((char*)self, flags, 0xA8);
    return self;
}
