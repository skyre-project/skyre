// BGSLocationRefType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLocationRefType.h
#include "types/BGSKeyword.h"
#include "types/BGSLocationRefType.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char vtbl_14181d4e0[];
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" char DAT_14181d4e0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14029e5f0  name: BGSLocationRefType::BGSLocationRefType  // src: FO4_PDB (BGSLocationRefType::BGSLocationRefType, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.911), agrees with candidate rank 1)
// sub_14029e5f0 -- ctor: base-init sub_140391f50(this); this->vtbl = vtbl_14181d4e0; this->+0x1a = 5; return this.
BGSLocationRefType* BGSLocationRefType::Construct() {
    SKD_FN(14029e5f0);
    this->BGSKeyword::Construct();
    // +0x1a is a byte field set after the base ctor runs; field name unknown
    this->formType = 5;
    *(void**)this = vtbl_14181d4e0;
    return this;
}

// sub_14029e620  name: BGSLocationRefType::~BGSLocationRefType  // src: FO4_PDB (??1BGSLocationRefType@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 5.9 above the next one)
// sub_14029e620: set BGSLocationRefType vptr, call base init, tail-call sub_140391fa0(this)
long long BGSLocationRefType::Construct_14029e620() {
    SKD_FN(14029e620);
    try {
        *((void**)this) = BGSLocationRefType_vftable;
        TESForm_ClearData();
    } catch (...) {
        throw;
    }
    return (long long)this->Destruct();
}

// sub_14029e6b0  name: BGSLocationRefType::~BGSLocationRefType  // src: COMMONLIB (vtable slot 0x0: ~BGSLocationRefType() override)
// sub_14029e6b0: BGSLocationRefType scalar deleting dtor (base/member teardown, optional sized free 0x28).
BGSLocationRefType* BGSLocationRefType::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14029e6b0);  // bit 0 = free storage after teardown
    try {
        *(void**)this = BGSLocationRefType_vftable;
        ((void (*)(void*))TESForm_ClearData)(this);
        this->Destruct();
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x28);
    } catch (...) {
        throw;
    }
    return this;
}
