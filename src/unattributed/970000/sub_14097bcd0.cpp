// name: LatchModeAndTimestamp  // src: GUESS (confidence: low) (stores mode at +8 and global stamp at +0xC; mode 2 gated by a virtual float check)
// sub_14097bcd0: conditionally latch a_mode (edx) and global stamp into the object's +8/+0xC fields
#include "types/BSShaderProperty.h"
#include "global_names.h"  // global names

namespace {
// Struct_14097bcd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14097bcd0_self {
    void* shaderProperty;                        // 00  src: GUESS (medium)
    int mode;                          // 08  src: GUESS (medium)
    unsigned int appTimer;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14097bcd0_self) == 0x10, "Struct_14097bcd0_self layout");
}
extern "C" unsigned int DAT_143275610;

extern "C" void sub_14097bcd0(Struct_14097bcd0_self* self /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */) {
    if (mode == 2 && self->mode == 0) {
        BSShaderProperty* obj = (BSShaderProperty*)self->shaderProperty;  // src: GUESS (medium)
        float value = obj->QMaterialAlpha();  // src: GUESS (low)
        if (!(value > 0.0f)) return;
    }
    self->appTimer = appTimer;
    self->mode = mode;
}
