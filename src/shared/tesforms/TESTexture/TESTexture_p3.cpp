// TESTexture: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTexture.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESTexture.cpp.
#include "types/TESTexture.h"
extern "C" char vtbl_1417fbf10[];
extern "C" char vtbl_1417df548[];
extern "C" void BSFixedString_Release(void*);  // 140eb1100

// sub_1401f2a20  name: TESTexture::~TESTexture  // src: LE_MAP (??1TESTexture@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401f2a20 -- TESTexture destructor body: set the derived vtable, release the path string
// member (+8), restore the BaseFormComponent vtable.
void* TESTexture::Destruct() {
    SKD_FN(1401f2a20);
    ((void**)this)[0] = vtbl_1417fbf10;
    BSFixedString_Release((void**)this + 1);
    ((void**)this)[0] = vtbl_1417df548;
    return ((void**)this)[0];
}
