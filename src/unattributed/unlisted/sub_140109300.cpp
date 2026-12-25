// name: InitStaticNiRTTI  // src: GUESS (confidence: low) (CRT$XCU static initialiser that constructs a global NiRTTI object via the NiRTTI ctor)
// sub_140109300 -- static initialiser (.CRT$XCU): constructs the NiRTTI object at DAT_143698b98
// ({name, parent}) with name string str_141b30930 and parent RTTI DAT_14332ff50.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143698b98[];
extern "C" char DAT_14332ff50[];
extern "C" char str_141b30930[];
extern "C" void* sub_140109300() {
    return NiRTTI_ctor(BSOrderedNode_ms_RTTI, str_BSOrderedNode, BSNiNode_ms_RTTI);
}
