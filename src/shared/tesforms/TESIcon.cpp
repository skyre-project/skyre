// TESIcon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESIcon.h
#include "types/TESTexture.h"
#include "types/TESIcon.h"
extern "C" char vtbl_1417fa3b0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401e85b0  name: TESIcon::TESIcon  // src: LE_MAP (??0TESIcon@@QAE@XZ, matched by the vtables it references: TESIcon)
TESIcon* TESIcon::Construct() {
    SKD_FN(1401e85b0);
    this->TESTexture::Construct();  // src: GUESS (low)
    *((void**)this) = vtbl_1417fa3b0;
    return this;  // src: GUESS (low)
}

// sub_1401e85f0  name: TESIcon::~TESIcon  // src: COMMONLIB (vtable slot 0x0: ~TESIcon() override)
// sub_1401e85f0: Destroys the object; the caller's flag says whether its memory is freed too.
TESIcon* TESIcon::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1401e85f0);
    this->Destruct();
    // bit 0 requests sized delete of the object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;
}
