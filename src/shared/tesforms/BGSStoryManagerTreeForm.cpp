// BGSStoryManagerTreeForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryManagerTreeForm.h
#include "types/TESForm.h"
#include "types/BGSStoryManagerTreeForm.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1401c72c0  name: BGSStoryManagerTreeForm::~BGSStoryManagerTreeForm  // src: COMMONLIB (vtable slot 0x0: ~BGSStoryManagerTreeForm() override)
// sub_1401c72c0: calls sub_1401e3350(self); if (flag & 1) sub_1415a743c(self, 0x28); returns self.
BGSStoryManagerTreeForm* BGSStoryManagerTreeForm::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1401c72c0);
    this->Destruct();
    // bit 0 of the flag requests the deallocation (size 0x28) of the object
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}
