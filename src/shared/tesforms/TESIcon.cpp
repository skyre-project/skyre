// TESIcon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESIcon.h
#include "types/TESTexture.h"
#include "types/TESIcon.h"
extern "C" char vtbl_1417fa3b0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401e85b0  name: TESIcon::TESIcon  // src: LE_MAP (??0TESIcon@@QAE@XZ, matched by the vtables it references: TESIcon)
// sub_1401e85b0 (SkyrimSE.exe 1.7.104.0): base ctor: f(this); this->vtbl = TESIcon vtable; return this
TESIcon* TESIcon::Construct() {
    SKD_FN(1401e85b0);
    this->TESTexture::Construct();  // src: GUESS (low)
    *((void**)this) = vtbl_1417fa3b0;
    return this;  // src: GUESS (low)
}

// sub_1401e85f0  name: TESIcon::~TESIcon  // src: COMMONLIB (vtable slot 0x0: ~TESIcon() override)
// sub_1401e85f0: scalar deleting destructor wrapper (dtor, then sized delete if flag bit 0 set); returns this.
TESIcon* TESIcon::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1401e85f0);
    this->Destruct();
    // bit 0 requests sized delete of the object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;
}
