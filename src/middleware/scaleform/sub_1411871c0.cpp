// name: GTextureD3D1x::GTextureD3D1x  // src: GUESS (confidence: medium) (links itself into the renderer's list of textures, sets the vtable and empty views)
// sub_1411871c0: ctor-style init; calls base ctor sub_1411a3d60(this, a2+0x620), sets vptr and zeroes members, returns this.
#include "types/GTextureD3D1x.h"
#include "types/GRendererD3D1xImpl.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1411871c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411871c0_a2 {
    unsigned char _pad_0[0x620];
    unsigned char nodeList[0x8];  // 620  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411871c0_a2) == 0x628, "Struct_1411871c0_a2 layout");
}
extern "C" void GRendererNode_LinkIntoList(void* self, void* p);  // 1411a3d60
extern "C" char DAT_141ab7618[];
extern "C" GTextureD3D1x* sub_1411871c0(GTextureD3D1x* self, Struct_1411871c0_a2* textureOwner /* src: GUESS (low) */) {
    GRendererNode_LinkIntoList(self, &textureOwner->nodeList);
    self->renderer = (GRendererD3D1xImpl*)textureOwner;
    *(char**)self = GTextureD3D1x_vftable;
    self->texture = 0;
    self->shaderResourceView = 0;
    *(uint64_t*)&self->width = 0;
    self->mipLevels = 0;
    *(uint64_t*)&self->format = 0;
    self->unk50 = 0;
    *(uint64_t*)&self->bindFlags = 0;
    self->unk60 = 0;
    return self;
}
