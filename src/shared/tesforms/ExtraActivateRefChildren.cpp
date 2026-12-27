// ExtraActivateRefChildren: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraActivateRefChildren.h
#include "types/ExtraActivateRefChildren.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e9ef8[];
extern "C" char DAT_1417e5f20[];
extern "C" void FreeActivateList(void* self);  // 140182d20
extern "C" void ExtraActivateRefChildren_ClearChildList(void* self);  // 14017b660

// sub_14017c140  name: ExtraActivateRefChildren::~ExtraActivateRefChildren  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraActivateRefChildren())
// sub_14017c140: calls sub_140183220(this); if (flag & 1) sub_1415a743c(this, 0x28); returns this.
ExtraActivateRefChildren* ExtraActivateRefChildren::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017c140);
    this->Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0)  // bit 0 requests freeing the object after destruction
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_140183220  name: ExtraActivateRefChildren::~ExtraActivateRefChildren  // src: FO4_PDB (??1ExtraActivateRefChildren@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 7.9 above the next one)
// ExtraActivateRefChildren dtor: vtable set, member teardown at +0x10, rebase to BSExtraData vtable.
void** ExtraActivateRefChildren::Destruct() {
    SKD_FN(140183220);
    ((void**)this)[0] = ExtraActivateRefChildren_vftable;
    FreeActivateList(&this->children);
    ExtraActivateRefChildren_ClearChildList(&this->children);
    ((void**)this)[0] = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}
