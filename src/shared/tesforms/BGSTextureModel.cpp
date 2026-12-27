// BGSTextureModel: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTextureModel.h
#include "types/TESModel.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BGSTextureModel.h"
#include "global_names.h"  // global names
extern "C" unsigned long long* BSFixedString_write(void* self, const char* str) throw(...);  // 140eb1120
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope {
    unsigned saved;  // src: GUESS (medium)
    explicit TagScope(unsigned v /* src: GUESS (low) */) {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}
extern "C" char DAT_141861cd0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401dbae0  name: BGSTextureModel::SetModel  // src: COMMONLIB (vtable slot 0x5: void SetModel(const char* a_model) override)
// sub_1401dbae0: set TLS tag 0x65 around sub_140eb1120(self+8, str), restoring the previous tag after.
uint64_t* BGSTextureModel::SetModel(const char* apModel /* name src: FO4_PDB */) {
    SKD_FN(1401dbae0);
    BGSTextureModel* self = this;
    TagScope scope(0x65);  // src: GUESS (medium)
    return BSFixedString_write(&*(clib::BSFixedString*)&self->model.data, apModel);  // model is at +0x08
}

// sub_1403eafb0  name: BGSTextureModel::BGSTextureModel  // src: FO4_PDB (BGSTextureModel::BGSTextureModel, vtref sim 1.00)
// BGSTextureModel ctor thunk: base init via sub_1401ea8e0, set vtable, return this.
BGSTextureModel* BGSTextureModel::Construct() {
    SKD_FN(1403eafb0);
    this->TESModel::Construct();
    *((void**)this) = BGSTextureModel_vftable;
    return this;
}

// sub_1403eb800  name: BGSTextureModel::~BGSTextureModel  // src: COMMONLIB (vtable slot 0x0: ~BGSTextureModel() override)
// sub_1403eb800: teardown of self via sub_1401ea9e0; if (flags & 1) sized-free(self, 0x28); return self.
BGSTextureModel* BGSTextureModel::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403eb800);
    this->Destruct();
    // bit 0 of flags is the "free storage" request (deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}
