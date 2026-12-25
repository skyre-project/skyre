// TextureUseMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TextureUseMap.h
#include "types/TextureUseMap.h"
#include "global_names.h"  // global names
// sub_1402169c0: NiTMap<NiTexture*,TEX_USER_DATA*> teardown; base dtor, reset vtables, release member at +0x18.
namespace {
// Struct_1402169c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402169c0_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1402169c0_self) == 0x20, "Struct_1402169c0_self layout");
}
extern "C" void BSTHashMap_Clear_16ca0(void* self);
extern "C" void BSTHashMap_Clear_16840(void* self);
extern "C" void crt_NiFree(const char* mem /* src: GUESS (medium) */);
extern "C" char DAT_141802260[];
extern "C" char DAT_141802220[];

// sub_1402169c0  name: TextureUseMap::~TextureUseMap  // src: GUESS (confidence: medium) (base-class teardown, resets vtables and releases member at +0x18; caller is texture use map script o)
// sub_1402169c0: NiTMap<NiTexture*,TEX_USER_DATA*> teardown; base dtor, reset vtables, release member at +0x18.
void TextureUseMap::Destruct_1402169c0() {
    SKD_FN(1402169c0);
    Struct_1402169c0_self* self /* src: GUESS (medium) */ = (Struct_1402169c0_self*)this;
    try {
        // base-class teardown first
        BSTHashMap_Clear_16ca0(self);
        // reset the map's vtable to the first table, then release it
        self->unk08 = NiTMap_NiTexture_Ptr_TEX_USER_DATA_Ptr_vftable;
        BSTHashMap_Clear_16840(&self->unk08);
        // reset to the second table, then release it
        self->unk08 = NiTMapBase_USER_DATA_Ptr_vftable;
        BSTHashMap_Clear_16840(&self->unk08);
        // free the member at +0x18
        crt_NiFree((char*)self->unk18);
    } catch (...) {
        throw;
    }
}
