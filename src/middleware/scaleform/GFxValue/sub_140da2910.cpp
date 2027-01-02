// name: GASMatrixProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASMatrixProto's vtable 141a30fe0 in the GFx 3.3.94 library)
// sub_140da2910: ctor/dtor-style vtable setup, base dtors, conditional free of 0xA8-byte object
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "polymorphic_object.h"
#include "types/GVClass_141a30fe0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140da2910_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da2910_self {
    unsigned char _pad_0[0x68];
    unsigned char prototypeBase[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da2910_self) == 0x70, "Struct_140da2910_self layout");
}

struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" char DAT_141a30ee8[];
extern "C" char DAT_141a30f30[];
extern "C" char DAT_141a30fd8[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a30fe0* sub_140da2910(GVClass_141a30fe0* self, unsigned flag) {
    *(void**)self = GASPrototype_GASMatrixObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASMatrixObject_GASEnvironment_vftable_20;
    PolymorphicObject* m = (PolymorphicObject*)((Struct_140da2910_self*)self)->prototypeBase;
    (*(void **)m) = GASPrototype_GASMatrixObject_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor(reinterpret_cast<Rec*>(m));
    GASObject_dtor((char*)self);
    gfx::FinishDelete(self, flag, 0xA8);
    return self;
}
