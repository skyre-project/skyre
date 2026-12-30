// name: BSGraphics_ApplyTableEntry  // src: GUESS (confidence: low) (copies 12-byte table entry double + uint into self+0x30/+0x38, then calls two helpers and tail-retur)
// sub_141530d90: copy 12-byte table entry idx into this+0x30/+0x38, call sub_141532490, tail-jump sub_141532330(this).
#include "types/Struct_141530e60.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void sub_141532490(void*);
extern "C" long long RegisterVolumetricLightingConstants(void* self);  // 141532330
extern "C" char DAT_143435f50[];

extern "C" __int64 sub_141530d90(Struct_141530e60* self /* src: GUESS (high) */, int idx /* src: GUESS (medium) */) {
    s64 entryScaled = 3LL * idx;  // 12-byte entries: 3 dwords per index  // src: GUESS (high)
    *(double*)&self->gridWidthHeight = *(double*)(g_BSVolumetricLightingEffect_Initialize_double + 4 * entryScaled);
    self->gridDepth = *(unsigned int*)(g_BSVolumetricLightingEffect_Initialize_double + 4 * entryScaled + 8);
    sub_141532490(self);
    return RegisterVolumetricLightingConstants(self);
}
