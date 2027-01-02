// BGSBehaviorGraphModel: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBehaviorGraphModel.h
#include "mem_context.h"
#include "types/TESModel.h"
#include <stdint.h>
#include "types/BGSBehaviorGraphModel.h"
#include "global_names.h"  // global names
typedef uint64_t u64;
extern "C" unsigned long long* BSFixedString_write(void* self, const char* str);  // 140eb1120
extern "C" char DAT_141861d10[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401d1e80  name: BGSBehaviorGraphModel::SetModel  // src: COMMONLIB (vtable slot 0x5: void SetModel(const char* a_model) override)
uint64_t* BGSBehaviorGraphModel::SetModel(const char* model /* src: GUESS (high) */) {
    SKD_FN(1401d1e80);
    BGSBehaviorGraphModel* self /* src: GUESS (high) */ = this;
    AutoMemContext g(MC_GAME_FORMS);
    return BSFixedString_write(&*(clib::BSFixedString*)&self->model.data, model);
}

// sub_1403eaf80  name: BGSBehaviorGraphModel::BGSBehaviorGraphModel  // src: FO4_PDB (BGSBehaviorGraphModel::BGSBehaviorGraphModel, vtref sim 1.00)
BGSBehaviorGraphModel* BGSBehaviorGraphModel::Construct() {
    SKD_FN(1403eaf80);
    this->TESModel::Construct();
    *((void**)this) = BGSBehaviorGraphModel_vftable;
    return this;
}

// sub_1403eb7c0  name: BGSBehaviorGraphModel::~BGSBehaviorGraphModel  // src: COMMONLIB (vtable slot 0x0: ~BGSBehaviorGraphModel() override)
// sub_1403eb7c0: Destroys the object; the caller's flag says whether its memory is freed too.
BGSBehaviorGraphModel* BGSBehaviorGraphModel::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403eb7c0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}
