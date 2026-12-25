// name: InitBSMultiBoundNodeRTTI  // src: GUESS (confidence: medium) (static initialiser tail-calls NiRTTI ctor with BSMultiBoundNode name and parent RTTI)
// sub_1400e8b60 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for BSMultiBoundNode
// ({name, parent} at DAT_14332e3c0) with name string str_141a6a3b0 and parent RTTI DAT_14332ff50.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14332e3c0[];
extern "C" char DAT_14332ff50[];
extern "C" char str_141a6a3b0[];
extern "C" void* sub_1400e8b60() {
    return NiRTTI_ctor(BSMultiBoundNode_ms_RTTI, str_BSMultiBoundNode, BSNiNode_ms_RTTI);
}
