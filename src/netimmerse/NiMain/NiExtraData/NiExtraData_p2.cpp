// NiExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiExtraData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiExtraData.cpp.
#include <intrin.h>
#include "types/NiExtraData.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141a49cc8[];
extern "C" char vtbl_1417fffb8[];
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" long DAT_14331c620;

// sub_140ef9b00  name: NiExtraData::~NiExtraData  // src: LE_MAP (??1NiExtraData@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 10.1)
// sub_140ef9b00 -- NiExtraData-derived destructor body: restore vtables, release the name string
// (+0x10), and decrement the global live-object counter DAT_14331c620.
void NiExtraData::Destruct_140ef9b00() {
    SKD_FN(140ef9b00);
    (*(void**)this) = vtbl_141a49cc8;
    BSFixedString_Release(&this->name);  // releases the BSFixedString at +0x10
    (*(void**)this) = vtbl_1417fffb8;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
}
