// name: GASPrototype<GASBitmapData, GASEnvironment>::~GASPrototype  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833, 4 matched callees agree; declared GASPrototype<GASBitmapData,GASEnvironment>::~GASPrototype<GASBitmapData,GASEnvironment>(void))
// Destructor: resets vptrs, destroys embedded sub-object at +0x78, releases +0x70/+0x68, tail-calls base dtor.
#include "types/GASPrototype_GASBitmapData_GASEnvironment.h"
#include "global_names.h"
struct Rec;
extern "C" char DAT_141a32360[];
extern "C" char DAT_141a323a8[];
extern "C" char DAT_141a32450[];
extern "C" char DAT_141a32270[];
extern "C" char DAT_141a322b8[];
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840

extern "C" void sub_140dac510(GASPrototype_GASBitmapData_GASEnvironment* self) {
    self->unk00 = DAT_141a32360;
    self->unk20 = DAT_141a323a8;
    self->unk78 = DAT_141a32450;
    GASPrototypeBase_dtor((Rec*)&self->unk78);
    self->unk00 = GASBitmapData_vftable;
    self->unk20 = GASBitmapData_vftable_GASObjectInterface;
    void** p = (void**)self->unk70;
    if (p)
        GFxResource_Release_07fb0(p);
    p = (void**)self->unk68;
    if (p)
        GFxResource_Release_07fb0(p);
    return GASObject_dtor((char*)self);
}
