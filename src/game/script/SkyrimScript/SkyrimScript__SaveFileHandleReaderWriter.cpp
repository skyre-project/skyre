// SkyrimScript__SaveFileHandleReaderWriter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__SaveFileHandleReaderWriter.h
#include "types/SkyrimScript__SaveFileHandleReaderWriter.h"
extern "C" void BSScript_IHandleReaderWriter_dtor(void* a);  // 14148fc10
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1409f0ba0  name: SkyrimScript::SaveFileHandleReaderWriter::`scalar deleting destructor'  // src: LE_MAP (??_GSaveFileHandleReaderWriter@SkyrimScript@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_1409f0ba0: Destroys the object; the caller's flag says whether its memory is freed too.
SkyrimScript__SaveFileHandleReaderWriter* SkyrimScript__SaveFileHandleReaderWriter::sub_1409f0ba0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409f0ba0);
    BSScript_IHandleReaderWriter_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
