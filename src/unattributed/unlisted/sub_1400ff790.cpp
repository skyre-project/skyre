// name: sub_1400ff790 (static initializer)  // src: GUESS (confidence: high) (.CRT$XCU init that builds the NiRTTI object)
// sub_1400ff790 -- static initialiser (.CRT$XCU): constructs the NiRTTI object at DAT_1433d3cc8
// ({name, parent}) with name string str_141b2f4f0 and parent RTTI DAT_14331c4c8.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433d3cc8[];
extern "C" char DAT_14331c4c8[];
extern "C" char str_141b2f4f0[];
extern "C" void* sub_1400ff790() {
    return NiRTTI_ctor(BSLeafAnimNode_ms_RTTI, str_BSLeafAnimNode, NiNode_ms_RTTI);
}
