// name: Papyrus_FormList_GetSize  // src: EXE (Papyrus native registration "FormList"."GetSize")
// sub_140a2f5d0: returns sub_140320390(a3) + (a3->[0x38] ? ((unsigned*)a3->[0x38])[4] : 0)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSListForm.h"
#include "skd_ints.h"

extern "C" unsigned int BGSListForm_QSizeOfArray(void* a);  // 140320390

extern "C" unsigned int sub_140a2f5d0(BSScript__Internal__VirtualMachine* a1 /* src: GUESS (low) */, s64 a2 /* src: GUESS (low) */, BGSListForm* self /* src: GUESS (high) */) {
    unsigned int extraCount = 0;  // src: GUESS (medium)
    clib::BSTArray<uint32_t>* tempForms = self->scriptAddedTempForms;  // src: GUESS (low)
    // scriptAddedTempForms is only allocated once a script adds a temp form
    if (tempForms)
        extraCount = ((unsigned int*)tempForms)[4];  // element 4 = byte offset 0x10
    return BGSListForm_QSizeOfArray(self) + extraCount;
}
