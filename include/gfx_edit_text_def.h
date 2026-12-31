// gfx_edit_text_def.h -- making and destroying a GFxEditTextCharacterDef, the definition of a text field in a movie of Scaleform GFx.
#pragma once
#include "gfx_resource.h"
#include "gfx_text.h"
#include "global_names.h"
#include "types/GFxEditTextCharacterDef.h"

extern "C" char DAT_141a2b938[];  // vtable of the base class
extern "C" char DAT_141a2f288[];  // vtable of GFxEditTextCharacterDef
extern "C" void GStringLH_ctor_fd1b0(gfx::String* self);  // 140cfd1b0: GString's constructor

namespace gfx {

__forceinline void SetEmpty(float (&rect)[4]) {
    rect[0] = 0.0f;
    rect[1] = 0.0f;
    rect[2] = 0.0f;
    rect[3] = 0.0f;
}

__forceinline GFxEditTextCharacterDef* ConstructEditTextDef(void* block) {
    constexpr unsigned kInvalidId = 0x40000;
    auto* def = (GFxEditTextCharacterDef*)block;
    def->pLib = nullptr;
    *(void* volatile*)&def->__vftable = GFxResource_vftable;  // the original writes this one, too
    def->RefCount = 1;
    def->Id = kInvalidId;
    def->__vftable = GFxEditTextCharacterDef_vftable;
    def->pFont_HType = ResourceHandle::kPointer;
    def->pFont_pResource = nullptr;
    def->FontId = 0;
    SetEmpty(def->TextRect);
    def->TextHeight = 1.0f;
    def->MaxLength = 0;
    def->LeftMargin = 0.0f;
    def->RightMargin = 0.0f;
    def->Indent = 0.0f;
    def->Leading = 0.0f;
    GStringLH_ctor_fd1b0((String*)def->DefaultText);
    GStringLH_ctor_fd1b0((String*)def->VariableName);
    def->Flags = 0;
    def->Alignment = 0;
    def->Color[1] = 0;
    def->Color[2] = 0;
    def->Color[0] = 0;
    def->Color[3] = 0xFF;
    SetEmpty(def->TextRect);
    return def;
}

__forceinline void DestructEditTextDef(GFxEditTextCharacterDef* def) {
    def->__vftable = GFxEditTextCharacterDef_vftable;
    ((String*)def->VariableName)->Release();
    ((String*)def->DefaultText)->Release();
    if (def->pFont_HType == ResourceHandle::kPointer)
        ReleaseResource(def->pFont_pResource);
    def->__vftable = GFxResource_vftable;
}

}  // namespace gfx
