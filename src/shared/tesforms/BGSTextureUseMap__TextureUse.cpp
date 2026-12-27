// BGSTextureUseMap__TextureUse: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTextureUseMap__TextureUse.h
#include "types/BGSTextureUseMap__TextureUse.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418021e0[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140217870  name: BSShaderProperty::ForEachVisitor::~ForEachVisitor  // src: EXE (RTTI BSShaderProperty::ForEachVisitor; scalar deleting destructor stores vtbl_1418021e0)
// BSShaderProperty::ForEachVisitor scalar deleting dtor: set vptr, free if flag bit 0.
BGSTextureUseMap__TextureUse* BGSTextureUseMap__TextureUse::Destruct_140217870(char flags /* src: GUESS (high) */) {
    SKD_FN(140217870);
    *(void**)this = BSShaderProperty_ForEachVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
