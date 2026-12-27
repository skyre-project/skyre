// BSSplatterExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSplatterExtraData.h
#include "types/NiExtraData.h"
#include "types/BSSplatterExtraData.h"
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14024dac0  name: BSSplatterExtraData::`scalar deleting destructor'  // src: LE_MAP (??_GBSSplatterExtraData@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: BSSplatterExtraData::~BSSplatterExtraData (src: FNV_XBOX_PDB))
// sub_14024dac0: calls sub_140ef9b00((NiExtraData*)this); if (flag & 1) sub_1415a743c(this, 0x28); returns this.
BSSplatterExtraData* BSSplatterExtraData::DeletingDtor(unsigned int flag) {
    SKD_FN(14024dac0);
    this->Destruct_140ef9b00();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}
