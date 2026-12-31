// name: GASTransformCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASTransformCtorFunction's vtable 141a32090 in the GFx 3.3.94 library)
// sub_140daa7e0: calls sub_140d163b0(this); if (flags&1) { if (!(flags&4)) vcall[0x60] on DAT_143275ae0 else sub_141177a80(this,0x70) }; returns this.
#include "gfx_delete.h"
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0

extern "C" char* sub_140daa7e0(char* self, unsigned flags) {
    GASFunctionObject_dtor(self);
    gfx::FinishDelete(self, flags, 0x70);
    return self;
}
