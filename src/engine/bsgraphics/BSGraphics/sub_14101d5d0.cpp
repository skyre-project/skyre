// name: BSGraphics::State::SetViewDepthRange  // src: GUESS (confidence: medium) (stores near and far viewport depth in the camera view data, then has the renderer set min/max depth)
// sub_14101d5d0: read-modify-write of a 0x250-byte global block: copy to a local, patch two floats
// at +0x240/+0x244, copy back, then notify via sub_141009ab0(&DAT_143331f40).
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420cff80[];
extern "C" char DAT_143331f40[];
extern "C" void BSGraphics_Renderer_SetMinandMaxViewportDepth(void* p);  // 141009ab0

struct Block1420cff80 {
    char head[0x240];
    float f240;
    float f244;
    char tail[8];
};

// a1 is unused by the body; kept so the signature (and calling convention) is unchanged.
extern "C" void sub_14101d5d0(s64 a1 /* src: GUESS (low) (unused parameter) */,
                              float x /* src: GUESS (medium) (stored to +0x240) */,
                              float y /* src: GUESS (medium) (stored to +0x244) */) {
    Block1420cff80* globalBlock = (Block1420cff80*)g_NiParticles_BuildBillboardQuads_float;  // src: GUESS (medium) (global block at DAT_1420cff80)
    Block1420cff80 copy = *globalBlock;  // src: GUESS (medium) (working copy of the block)
    copy.f240 = x;
    copy.f244 = y;
    *globalBlock = copy;
    BSGraphics_Renderer_SetMinandMaxViewportDepth(BSGraphics_gRenderer);  // notify listeners after the block is written back
}
