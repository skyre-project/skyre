// TESModelTri: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESModelTri.h
#include "types/TESModel.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/TESModelTri.h"
#include "global_names.h"  // global names
extern "C" unsigned DAT_14369a278;
extern "C" unsigned long long* BSFixedString_write(void* self, const char* str);  // 140eb1120
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q), old(*q) { *q = 0x65; }
    ~TagScope() { *p = old; }
};
}
extern "C" char DAT_141855468[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401ee380  name: TESModelTri::SetModel  // src: COMMONLIB (vtable slot 0x5: void SetModel(const char* a_model) override)
// sub_1401ee380: sets the TLS scope tag to 0x65 around sub_140eb1120(a1+8, a2), then restores it.
uint64_t* TESModelTri::SetModel(const char* model /* src: GUESS (medium) */) {
    SKD_FN(1401ee380);
    TESModelTri* self /* src: GUESS (medium) */ = this;
    // per-thread tag slot, indexed by DAT_14369a278 in the TLS array
    unsigned* tag = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (low)
    TagScope g(tag);
    // pass the model's name field (offset 0x08) to the callee
    return BSFixedString_write(&*(clib::BSFixedString*)&self->model.data, model);
}

// sub_140390cc0  name: TESModelTri::TESModelTri  // src: FO4_PDB (TESModelTri::TESModelTri, vtref sim 1.00)
// sub_140390cc0: TESModelTri constructor (base ctor call, vptr store, return this)
TESModelTri* TESModelTri::Construct() {
    SKD_FN(140390cc0);
    this->TESModel::Construct();
    *((void**)this) = TESModelTri_vftable;
    return this;
}

// sub_140390fa0  name: TESModelTri::~TESModelTri  // src: COMMONLIB (vtable slot 0x0: ~TESModelTri() override)
TESModelTri* TESModelTri::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140390fa0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}
