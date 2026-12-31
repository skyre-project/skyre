// TESModel: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESModel.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESModel.cpp.
#include "types/TESModel.h"
#include "tag_scope_static_init.h"
#include "global_names.h"  // global names

// Opaque_1401eaaf0_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401eaaf0_d;
extern "C" long long DAT_1421a3cb0;
extern "C" int DAT_1421a3cb8;
extern "C" void dtor_141741290(void);
extern "C" void** InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0

// sub_1401eaaf0  name: TESModel::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1: void InitializeDataComponent() override)
// sub_1401eaaf0 -- TESModel-style default init: under alloc tag 0x65, lazily build the shared
// default BSFixedString (DAT_1421a3cb0, thread-safe-static guard DAT_1421a3cb8, atexit dtor),
// copy it into this+8 and zero the swap-array pointer (+0x10), the texture-hash pointer (+0x18)
// and the count word (+0x20). Returns 0.
void TESModel::InitializeDataComponent() {
    SKD_FN(1401eaaf0);
    AutoMemContext tag(MC_GAME_FORMS);  // src: GUESS (medium) -- RAII alloc-tag scope
    if (BSFixedString_QEmptyString_guard > _Init_thread_epoch) {
        _Init_thread_header(&BSFixedString_QEmptyString_guard);
        if (BSFixedString_QEmptyString_guard == -1) {
            Opaque_1401eaaf0_d* d = (Opaque_1401eaaf0_d*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) -- builds the default string source
            BSFixedString_ctor_b1040(&BSFixedString_QEmptyString_empty, d);
            atexit(dtor_141741290);
            _Init_thread_footer(&BSFixedString_QEmptyString_guard);
        }
    }
    BSFixedString_assign_b11e0(&this->model, &BSFixedString_QEmptyString_empty);
    this->textures = nullptr;
    this->addons = nullptr;
    *(unsigned int*)&this->numTextures = 0;  // count word: numTextures + numAddons, zeroed as one 32-bit store
    return;
}
