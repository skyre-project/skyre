// name: BSGraphics::Renderer::CSSetBufferSRV  // src: GUESS (confidence: medium) (sets the shader resource view of a buffer object for a slot of the compute shader and marks it as changed; the counterpart of the functions for UAVs beside it)
// sub_14100f7a0: set render-state slot idx of table DAT_1420cfe40 to the pointer at obj+0x10 (or 0), marking dirty bit idx in DAT_1420cfc0c when it changed.
#include "types/Struct_14100f6e0.h"
#include "global_names.h"  // global names

// Opaque_14100f7a0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100f7a0_self;
extern "C" unsigned long long DAT_1420cfe40[];
extern "C" unsigned DAT_1420cfc0c;

extern "C" void sub_14100f7a0(Opaque_14100f7a0_self* self /* src: GUESS (high) */, unsigned idx /* src: GUESS (medium) */, Struct_14100f6e0* obj /* src: GUESS (medium) */) {
    unsigned long long newValue = obj ? obj->unk10 : 0;  // src: GUESS (medium)
    if (g_BSGraphics_State_SetShaderResourceSlot_data[idx] != newValue) {
        g_BSGraphics_State_SetShaderResourceSlot_data[idx] = newValue;
        g_BSGraphics_State_SetShaderResourceSlot_int |= 1u << (idx & 31);
    }
}
