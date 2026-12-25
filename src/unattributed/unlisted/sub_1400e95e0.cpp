// name: NiRTTI_StaticInit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that constructs a static NiRTTI via NiRTTI::NiRTTI with name and parent)
// sub_1400e95e0 -- static initialiser (.CRT$XCU): constructs the NiRTTI object at DAT_14332ff50
// ({name, parent}) with name string str_141a73970 and parent RTTI DAT_14331c4c8.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640: src: GUESS (high) rtti/name/parent per ctor comment above
extern "C" char DAT_14332ff50[];
extern "C" char DAT_14331c4c8[];
extern "C" char str_141a73970[];
extern "C" void* sub_1400e95e0() {
    return NiRTTI_ctor(BSNiNode_ms_RTTI, str_BSNiNode, NiNode_ms_RTTI);
}
