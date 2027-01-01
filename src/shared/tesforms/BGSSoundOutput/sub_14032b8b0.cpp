// name: BGSSoundOutput::DoGetReverbSendLevel  // src: COMMONLIB (vtable slot 0x8: float DoGetReverbSendLevel() const override)
// sub_14032b8b0: byte at BGSSoundOutput+0x2b scaled by the retail 0.01 constant
#include "types/BSISoundOutputModel.h"
#include "global_names.h"  // global names
#include "types/BGSSoundOutput.h"
#include "second_base.h"

extern "C" char DAT_141b5bdd0[];

extern "C" float sub_14032b8b0(void* basePart /* src: GUESS (high) */) {
    const WholeObject<BGSSoundOutput, 0x20> self(basePart);  // called through the BSISoundOutputModel part at 20
    return (float)(int)self->data.reverbSendPct * *(float*)kFloat_0p01_copy3;
}
