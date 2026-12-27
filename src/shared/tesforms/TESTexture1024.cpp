// TESTexture1024: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTexture1024.h
#include "types/TESTexture1024.h"
#include "types/TESTexture.h"
#include "global_names.h"  // global names
extern "C" char DAT_14182b1e8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140309b20  name: TESTexture1024::TESTexture1024  // src: FO4_PDB (TESTexture1024::TESTexture1024, vtref sim 1.00)
// sub_140309b20: TESTexture1024 ctor - base ctor call, set vptr, return this
TESTexture1024* TESTexture1024::Construct() {
    SKD_FN(140309b20);
    this->TESTexture::Construct();
    *(void**)this = TESTexture1024_vftable;
    return this;
}

// sub_140309cf0  name: TESTexture1024::~TESTexture1024  // src: COMMONLIB (vtable slot 0x0: ~TESTexture1024() override)
// sub_140309cf0: scalar deleting dtor (base dtor, then sized delete of 0x10 bytes if flags&1), returns this
TESTexture1024* TESTexture1024::DeletingDtor(unsigned int flags) {
    SKD_FN(140309cf0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}
