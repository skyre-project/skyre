// name: GASStageProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASStageProto's vtable 141a32e88 in the GFx 3.3.94 library)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a32e88.h"
#include "global_names.h"  // global names
extern "C" GVClass_141a32e88* sub_140db0490(GVClass_141a32e88* self, unsigned flags);
struct Rec;
extern "C" char DAT_141a32d90[];
extern "C" char DAT_141a32dd8[];
extern "C" char DAT_141a32e80[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASObject_dtor(char* self);  // 140d116d0

extern "C" GVClass_141a32e88* sub_140db0490(GVClass_141a32e88* self, unsigned flags) {
    *(void**)self = GASPrototype_GASStageObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASStageObject_GASEnvironment_vftable_20;
    self->unk68 = GASPrototype_GASStageObject_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)&self->unk68);
    GASObject_dtor((char*)self);
    gfx::FinishDelete((char*)self, flags, 0xA8);
    return self;
}
