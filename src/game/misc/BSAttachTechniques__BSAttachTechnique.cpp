// BSAttachTechniques__BSAttachTechnique: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAttachTechniques__BSAttachTechnique.h
#include "types/BSAttachTechniques__BSAttachTechnique.h"
struct BSAttachTechniques__BSAttachTechnique;
extern "C" void BSAttachTechniques_BSAttachTechnique_dtor(BSAttachTechniques__BSAttachTechnique* a);  // 140fe0250
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401f7e20  name: BSAttachTechniques::BSAttachTechnique::`scalar deleting destructor'  // src: LE_MAP (??_GBSAttachTechnique@BSAttachTechniques@@UAEPAXI@Z, matched by vtable slot 0x0 of BSAttachTechniques::BSAttachTechnique)
// sub_1401f7e20: calls sub_140fe0250(a1); if (a2 & 1) calls sub_1415a743c(a1, 8); returns a1.
BSAttachTechniques__BSAttachTechnique* BSAttachTechniques__BSAttachTechnique::Destruct_1401f7e20(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401f7e20);
    BSAttachTechniques_BSAttachTechnique_dtor(this);
    // bit 0 of flags requests the extra call with 8
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
