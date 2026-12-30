// name: BSVolumetricLighting::CreateRepartitionBuffers  // src: GUESS (confidence: medium) (allocates two 0x1000-byte buffers via sub_14100db20 into self+0x78 and self+0x80; volumetric reparti)
// Initializes two volumetric-lighting repartition slots at a1+0x78 / a1+0x80 via sub_14100db20.
#include "types/BSGraphicsHandleBlock.h"
#include "global_names.h"  // global names

namespace {
// Struct_141532420_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141532420_self {
    unsigned char _pad_0[0x78];
    void* repartitionBuffer;                        // 78  src: GUESS (medium)
    void* secondSlot;                        // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_141532420_self) == 0x88, "Struct_141532420_self layout");
}
extern "C" BSGraphicsHandleBlock* BSGraphics_Renderer_SetShaders(void* heap, unsigned int size, const char* name, int align, int type);  // 14100db20
extern "C" char DAT_143331f40[];
extern "C" char str_141b42aa0[];
extern "C" char str_141b42ac0[];

extern "C" void* sub_141532420(Struct_141532420_self* self /* src: GUESS (high) */) {
    self->repartitionBuffer = BSGraphics_Renderer_SetShaders(BSGraphics_gRenderer, 0x1000, str_VolumetricLightingRepartition, 2, 0x29);
    BSGraphicsHandleBlock* secondSlot = BSGraphics_Renderer_SetShaders(BSGraphics_gRenderer, 0x1000, str_VolumetricLightingInverseRepartition, 2, 0x29);  // src: GUESS (medium)
    self->secondSlot = secondSlot;
    return secondSlot;  // src: GUESS (low)
}
