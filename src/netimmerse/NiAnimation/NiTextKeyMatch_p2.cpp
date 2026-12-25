// NiTextKeyMatch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTextKeyMatch.h
#include "types/NiTextKeyMatch.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSStringPool__Entry;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char DAT_141a52900[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;

// sub_140f5b190  name: NiTextKeyMatch::~NiTextKeyMatch  // src: GUESS (confidence: medium) (resets vtable, destroys two member objects at +2/+3, decrements global refcount; folder class confli)
void** NiTextKeyMatch::Destruct() {
    SKD_FN(140f5b190);
    *((void**)this) = NiTextKeyMatch_vftable;
    BSFixedString_Release((void**)this + 3);
    BSFixedString_Release((void**)this + 2);
    *((void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}
