// TESModel: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESModel.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESModel.cpp.
#include "types/TESModel.h"
#include "tag_scope_static_init.h"
#include "empty_fixed_string.h"
#include "global_names.h"  // global names

// Opaque_1401eaaf0_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401eaaf0_d;
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0

// sub_1401eaaf0  name: TESModel::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1: void InitializeDataComponent() override)
// sub_1401eaaf0 -- TESModel-style default init: under alloc tag 0x65, lazily build the shared
// default BSFixedString (DAT_1421a3cb0, thread-safe-static guard DAT_1421a3cb8, atexit dtor),
// copy it into this+8 and zero the swap-array pointer (+0x10), the texture-hash pointer (+0x18)
// and the count word (+0x20). Returns 0.
void TESModel::InitializeDataComponent() {
    SKD_FN(1401eaaf0);
    AutoMemContext tag(MC_GAME_FORMS);  // src: GUESS (medium) -- RAII alloc-tag scope
    BSFixedString_assign_b11e0(&this->model, SharedEmptyString());
    this->textures = nullptr;
    this->addons = nullptr;
    *(unsigned int*)&this->numTextures = 0;  // count word: numTextures + numAddons, zeroed as one 32-bit store
    return;
}
