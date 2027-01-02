// name: GASPrototype<GASRectangleObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASRectangleObject,GASEnvironment>'s vtable 141a31a40 in the GFx 3.3.94 library)
// sub_140da8350: scalar deleting destructor (vtable setup, base/member dtor, optional free of 0xa8-byte object)
#include "types/GVClass_141a31b38.h"
#include "gfx_action_object.h"
#include "gfx_object.h"
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a31a40.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a31a40[], DAT_141a31a88[], DAT_141a31b30[];

extern "C" GVClass_141a31b38* sub_140da8350(GVClass_141a31b38* self, unsigned flags) {
    gfx::DestroyPrototypePart(self, 0x68, DAT_141a31a40, DAT_141a31a88, DAT_141a31b30);
    GASObject_dtor(self);  // ~GASObject
    gfx::FinishDelete(self, flags, 0xA8);
    return self;
}
