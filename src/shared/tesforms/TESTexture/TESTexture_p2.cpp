// TESTexture: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTexture.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESTexture.cpp.
#include "mem_context.h"
#include "types/TESTexture.h"
#include "empty_fixed_string.h"
#include "global_names.h"  // global names
extern "C" {
int atexit(void(__cdecl*)(void));
void* BSFixedString_ctor_f3330(void* out);
void* BSFixedString_assign_b11e0(void* dst, void* src);
void dtor_141741290(void);
}
// retail module TLS +0x768
// sub_1401f2a60  name: TESTexture::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1: void InitializeDataComponent() override)
// sub_1401f2a60 -- TESIcon/TESTexture vtbl slot 1 (reset default path): under alloc-tag 0x65, lazily build the
// function-local static BSFixedString DAT_1421a3cb0 (sub_1401f3330, guard DAT_1421a3cb8, atexit dtor) and assign
// it to the texture path member at +8 (sub_140eb11e0).
void TESTexture::InitializeDataComponent() {
    SKD_FN(1401f2a60);
    AutoMemContext tag(MC_GAME_FORMS);
    return (void)(BSFixedString_assign_b11e0(&this->textureName, SharedEmptyString()));
}
