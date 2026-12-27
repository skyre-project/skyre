// BSScript__IHandleReaderWriter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IHandleReaderWriter.h
#include "types/BSScript__IHandleReaderWriter.h"
extern "C" void BSScript_IHandleReaderWriter_dtor(void* a);  // 14148fc10
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401e7870  name: BSScript::IHandleReaderWriter::`scalar deleting destructor'  // src: LE_MAP (??_GIHandleReaderWriter@BSScript@@UAEPAXI@Z, matched by vtable slot 0x0 of BSScript::IHandleReaderWriter)
// sub_1401e7870: calls sub_14148fc10(this); if (flags & 1) sub_1415a743c(this, 8); returns this.
BSScript__IHandleReaderWriter* BSScript__IHandleReaderWriter::Destruct_1401e7870(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401e7870);
    BSScript_IHandleReaderWriter_dtor(this);  // src: GUESS (low)
    // bit 0 of flags requests the extra call with argument 8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
