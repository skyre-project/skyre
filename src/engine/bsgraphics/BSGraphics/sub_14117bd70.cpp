// name: BSGraphics_ShutdownSubsystem  // src: GUESS (confidence: low) (calls a virtual slot on a held subobject, then tail-calls a global; looks like teardown)
// sub_14117bd70: calls vfunc+0x28 on the object at a1->[0x18], then tail-calls sub_1410107b0(&DAT_143331f40).
// sub_1410107b0 is BSGraphics::ResetDisplayState (known name, comment only).
#include "types/GRendererD3D1xImpl.h"
#include "global_names.h"  // global names

namespace {
// Struct_14117bd70_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14117bd70_self {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
}
extern "C" long long BSGraphics_Renderer_SetPerFrameBuffers(void* p);  // 1410107b0
extern "C" char DAT_143331f40[];
extern "C" long long sub_14117bd70(void** self /* src: GUESS (low) */) {
    GRendererD3D1xImpl* subObj = *(GRendererD3D1xImpl**)&((Struct_14117bd70_self*)(*self))->unk18;  // src: GUESS (low) [retyped subObj -> GRendererD3D1xImpl: GUESS (confidence: medium), read off the code]
    ((void (*)(GRendererD3D1xImpl*))subObj->vtbl->vf5)(subObj);
    return BSGraphics_Renderer_SetPerFrameBuffers(BSGraphics_gRenderer);
}
